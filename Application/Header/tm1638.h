#ifndef __TM1638_H__
#define __TM1638_H__

//包含头文件
#include "stc15.h"

//定义硬件接口	     
sbit 	TM1638_DIO     =P2^5;	//数据
sbit 	TM1638_CLK     =P2^6;	//时钟 
sbit 	TM1638_STB     =P2^7;	//选择

//定义端口操作
#define SET  			1		//置高
#define CLR 			0		//置低

#define TM1638_DIO_Set()	{TM1638_DIO=SET;}	//端口置高
#define TM1638_DIO_Clr()	{TM1638_DIO=CLR;}	//端口置低

#define TM1638_CLK_Set()	{TM1638_CLK=SET;}
#define TM1638_CLK_Clr()	{TM1638_CLK=CLR;}

#define TM1638_STB_Set()	{TM1638_STB=SET;}
#define TM1638_STB_Clr()	{TM1638_STB=CLR;}

//命令定义
#define	DisCtr			0x89		//显示控制，显示开，亮度2/16
#define	DisRamFixed	0x44		//固定地址方式写显存
#define	ReadKey			0x42		//读取按键寄存器

#define DisAdd1			0xc0		//显示地址1
#define DisAdd2			0xc2		//显示地址2
#define DisAdd3			0xc4		//显示地址3
#define DisAdd4			0xc6		//显示地址4
#define DisAdd5			0xc8		//显示地址5
#define DisAdd6			0xca		//显示地址6
#define DisAdd7			0xcc		//显示地址7
#define DisAdd8			0xce		//显示地址8

//函数声明
void TM1638_Init(void);
void ToDisplayHello(void);
void ToDisplay__(void);
void ToDisplayBuf(unsigned int High_Dat,unsigned int Low_Dat);

#endif