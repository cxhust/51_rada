  //包含intrins.h头文件，可以使用_nop_()函数
#include <intrins.h>
#include "tm1638.h"

//共阴数码管段码表 使用code定义变量存放在单片机ROM，不会占用RAM。
unsigned char code DispCode[]={0x3F,0x06,0x5B,0x4F,0x66,0x6D,0x7D,0x07,0x7F,0x6F,																			
                          //     0    1    2    3    4    5   6    7    8    9   
															0x77,0x7C,0x39,0x5E,0x79,0x71,0x3D,0x76,0x74,0x30,	
													//     A	  b    C	  d	   E	  F   G		 H	  h	   I   	
															0x10,0x1E,0x38,0x54,0x5C,0x73,0x67,0x50,0x31,0x78,
													//     i    J    L	  n    o	  P   q	   r    R	   t     	
															0x3E,0x1C,0x40,0x48,0x08,0x00};
													//     U	  V   一   二	   _   灭
//显示缓冲区 默认为0
unsigned char DispBuf[8]={0};

/***********************************************
函数名称：TM1638_Delayus
功    能：STC 1T单片机1us延时程序
入口参数：us:延时的微秒数
返 回 值：无	
备    注：外部时钟11.0592MHz
************************************************/
void TM1638_Delayus(unsigned int us)
{
  while( us--)
  {
    _nop_(); //_nop_()函数为Keil中自带的延时函数
  }             
}
/***********************************************
函数名称：TM1638_SendByte
功    能：写一个字节数据到TM1638
入口参数：dat:写入的数据
返 回 值：无	
备    注：详见数据手册时序图。
************************************************/
void TM1638_SendByte(unsigned char dat)
{
	unsigned char i;
	for(i=0;i<8;i++)
	{
		TM1638_CLK_Clr();	  	//置低时钟线
		TM1638_Delayus(1);	  //延时
		if( (dat&0x01)!=0 )	  //判断数据最低位
		{
			TM1638_DIO_Set(); 	//如果该位为高则置高数据线
		}
		else
		{
			TM1638_DIO_Clr(); 	//如果该位为低则置低数据线
		}
		TM1638_CLK_Set();	  	//置高时钟线
		TM1638_Delayus(1);	  //延时
		dat=dat>>1;			  		//数据右移，接下来判断下一位
	}
}
/***********************************************
函数名称：TM1638_WriteCMD
功    能：写一个命令数据到TM1638，
入口参数：cmd:写入的命令
返 回 值：无	
备    注：详见数据手册时序图。
************************************************/
void TM1638_WriteCMD(unsigned char cmd)
{	
	TM1638_STB_Clr();		  	//置低选择线
	TM1638_SendByte(cmd);	  //写入命令
	TM1638_STB_Set();		  	//置高选择线
}
/***********************************************
函数名称：TM1638_WriteReg
功    能：写一个字节数据到TM1638的寄存器，
入口参数：
					add：写入的寄存器地址	
					dat:写入的数据
返 回 值：无	
备    注：详见数据手册时序图。
************************************************/
void TM1638_WriteReg(unsigned char add,unsigned char dat)
{
	TM1638_STB_Clr();		   	//置低选择线
	TM1638_SendByte(add);	  //写入地址
	TM1638_SendByte(dat);	  //写入数据
	TM1638_STB_Set();		   	//置高选择线
}
/***********************************************
函数名称：TM1638_Clear
功    能：TM1638清除显示
入口参数：无
返 回 值：无	
备    注：无
************************************************/
void TM1638_Clear(void)
{	
	//八个数码管写入数据0x00则全部熄灭不显示
	TM1638_WriteReg( DisAdd1,0x00 );
	TM1638_WriteReg( DisAdd2,0x00 );
	TM1638_WriteReg( DisAdd3,0x00 );
	TM1638_WriteReg( DisAdd4,0x00 );
	TM1638_WriteReg( DisAdd5,0x00 );
	TM1638_WriteReg( DisAdd6,0x00 );
	TM1638_WriteReg( DisAdd7,0x00 );
	TM1638_WriteReg( DisAdd8,0x00 );		
}
/***********************************************
函数名称：TM1638_Init
功    能：TM1638芯片初始化函数。
入口参数：无
返 回 值：无	
备    注：以下的函数和宏定义请参考STC15.H文件中的注释
************************************************/
void TM1638_Init(void)
{
	//初始化P25,P26,P27口为准双向口
	P2_Mode_IO_PU(PIN_5|PIN_6|PIN_7);

	TM1638_Delayus(1000);		  //延时等待上电稳定

	TM1638_DIO_Set();			  	//端口置高
	TM1638_CLK_Set();
	TM1638_STB_Set();

	TM1638_WriteCMD(DisRamFixed);	//设置固定地址方式写显存
	TM1638_Clear();			  	 			//清除显示
	TM1638_WriteCMD(DisCtr);	 		//显示控制，显示开，亮度2/16	
}
/***********************************************
函数名称：ToDisplayBuf
功    能：把待显示的数据放入显示缓冲区
入口参数：High_Dat：高四位数码管数据
					Low_Dat： 低四位数码管数据
返 回 值：无	
备    注：无
************************************************/
void ToDisplayBuf(unsigned int High_Dat,unsigned int Low_Dat)
{
	DispBuf[0]=High_Dat%10000/1000;	 //高四位千位
	DispBuf[1]=High_Dat%1000/100;	 	 //高四位百位
	DispBuf[2]=High_Dat%100/10;	 	   //高四位十位
	DispBuf[3]=High_Dat%10;		 	     //高四位个位

  DispBuf[4]=Low_Dat%10000/1000;	 //低四位千位
	DispBuf[5]=Low_Dat%1000/100;	   //低四位百位
	DispBuf[6]=Low_Dat%100/10;		   //低四位十位
	DispBuf[7]=Low_Dat%10;			     //低四位个位
	
	if( (DispBuf[0]==0)&&(DispBuf[1]==0)&&(DispBuf[2]==0) )
	{
		DispBuf[0]=35;		   		//高位消隐
		DispBuf[1]=35;		   		//次高位消隐
		DispBuf[2]=35;		   		//次次高位消隐
	}
	else if( (DispBuf[0]==0)&&(DispBuf[1]==0) )
	{
		DispBuf[0]=35;		   		//高位消隐
		DispBuf[1]=35;		   		//次高位消隐
	}
	else if(DispBuf[0]==0)
	{
		DispBuf[0]=35;		   		//高位消隐
	}	
	
	if( (DispBuf[4]==0)&&(DispBuf[5]==0)&&(DispBuf[6]==0) )
	{
		DispBuf[4]=35;		   		//高位消隐
		DispBuf[5]=35;		   		//次高位消隐
		DispBuf[6]=35;		   		//次次高位消隐
	}
	else if( (DispBuf[4]==0)&&(DispBuf[5]==0) )
	{
		DispBuf[4]=35;		   		//高位消隐
		DispBuf[5]=35;		   		//次高位消隐
	}
	else if(DispBuf[4]==0)
	{
		DispBuf[4]=35;		   		//高位消隐
	}
	//写入八位数码管显示数据
	TM1638_WriteReg( DisAdd1,DispCode[DispBuf[0]] );
	TM1638_WriteReg( DisAdd2,DispCode[DispBuf[1]] );
	TM1638_WriteReg( DisAdd3,DispCode[DispBuf[2]] );
	TM1638_WriteReg( DisAdd4,DispCode[DispBuf[3]] );
	TM1638_WriteReg( DisAdd5,DispCode[DispBuf[4]] );
	TM1638_WriteReg( DisAdd6,DispCode[DispBuf[5]] );
	TM1638_WriteReg( DisAdd7,DispCode[DispBuf[6]] );
	TM1638_WriteReg( DisAdd8,DispCode[DispBuf[7]] );		
}
/***********************************************
函数名称：ToDisplayHello
功    能：把欢迎信息放入显示缓冲区
入口参数：无
返 回 值：无	
备    注：在数码管中显示HELLO
************************************************/
void ToDisplayHello(void)
{
	DispBuf[0]=35;			//DispCode[35]:熄灭
	DispBuf[1]=17;			//DispCode[17]:H
	DispBuf[2]=14;			//DispCode[14]:E
	DispBuf[3]=22;			//DispCode[22]:L
	DispBuf[4]=22;			//DispCode[22]:L
	DispBuf[5]=0;		 		//DispCode[0]:O
	DispBuf[6]=35;	 		//DispCode[35]:熄灭
	DispBuf[7]=35;		 	//DispCode[35]:熄灭

	//写入八位数码管显示数据
	TM1638_WriteReg( DisAdd1,DispCode[DispBuf[0]] );
	TM1638_WriteReg( DisAdd2,DispCode[DispBuf[1]] );
	TM1638_WriteReg( DisAdd3,DispCode[DispBuf[2]] );
	TM1638_WriteReg( DisAdd4,DispCode[DispBuf[3]] );
	TM1638_WriteReg( DisAdd5,DispCode[DispBuf[4]] );
	TM1638_WriteReg( DisAdd6,DispCode[DispBuf[5]] );
	TM1638_WriteReg( DisAdd7,DispCode[DispBuf[6]] );
	TM1638_WriteReg( DisAdd8,DispCode[DispBuf[7]] );
}
/***********************************************
函数名称：ToDisplay__
功    能：数码管显示--
入口参数：无
返 回 值：无	
备    注：无
************************************************/
void ToDisplay__(void)
{
	DispBuf[0]=2;				//DispCode[2]:2
	DispBuf[1]=32;			//DispCode[32]:-
	DispBuf[2]=32;			//DispCode[32]:-
	DispBuf[3]=32;			//DispCode[32]:-
	DispBuf[4]=32;			//DispCode[32]:-
	DispBuf[5]=32;		 	//DispCode[32]:-
	DispBuf[6]=32;	 		//DispCode[32]:-
	DispBuf[7]=32;		 	//DispCode[32]:-

	//写入八位数码管显示数据
	TM1638_WriteReg( DisAdd1,DispCode[DispBuf[0]] );
	TM1638_WriteReg( DisAdd2,DispCode[DispBuf[1]] );
	TM1638_WriteReg( DisAdd3,DispCode[DispBuf[2]] );
	TM1638_WriteReg( DisAdd4,DispCode[DispBuf[3]] );
	TM1638_WriteReg( DisAdd5,DispCode[DispBuf[4]] );
	TM1638_WriteReg( DisAdd6,DispCode[DispBuf[5]] );
	TM1638_WriteReg( DisAdd7,DispCode[DispBuf[6]] );
	TM1638_WriteReg( DisAdd8,DispCode[DispBuf[7]] );
}