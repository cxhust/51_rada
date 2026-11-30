#ifndef __STC15_H_
#define __STC15_H_

/////////////////////////////////////////////////
//注意: STC15W4K32S4系列的芯片,上电后所有与PWM相关的IO口均为
//      高阻态,需将这些口设置为准双向口或强推挽模式方可正常使用
//相关IO: P0.6/P0.7/P1.6/P1.7/P2.1/P2.2
//        P2.3/P2.7/P3.7/P4.2/P4.4/P4.5
/////////////////////////////////////////////////
//宏定义
#define		SetBits(reg,x)			( reg |= (x) )		//将reg中的x位置为高
#define		ClrBits(reg,x)			( reg &=~(x) )		//将reg中的x位置为低
#define   Bits_ALL						0xff							//所有位
	//分析

	//  reg |= (x)  即对reg执行按位取或 	
	//  例如x=0x01， 0x01等价于二进制(0000 0001)，即第0位为1
	//  reg |=0x01，也就是将reg中的第0位置为1，不改变其他位的值	
	//  例如x=0x13， 0x13等价于二进制(0001 0011)，即第0、1和4位为1，
	//  reg |=0x13，也就是将reg中的第0、1和4位置为1，不改变其他位的值
	
	//  reg &=~(x)  即将x按位取反，然后对reg按位取与 
	//  例如x=0x01， ~x=0xfe，0xfe等价于二进制(1111 1110)，即第0位为0
	//  reg &=0xfe，也就是将reg中的第0位置为0，不改变其他位的值	
	//  例如x=0x13， ~x=0xec，0xec等价于二进制(1110 1100)，即第0、1和4位为0，
	//  reg &=0xec，也就是将reg中的第0、1和4位置为0，不改变其他位的值
	
//端口位
#define   PIN_7			0x80		//第7位
#define   PIN_6			0x40		//第6位
#define   PIN_5			0x20		//第5位
#define   PIN_4			0x10		//第4位
#define   PIN_3			0x08		//第3位
#define   PIN_2			0x04		//第2位
#define   PIN_1			0x02		//第1位
#define   PIN_0			0x01		//第0位
#define   PIN_ALL		0xff		//所有位

//端口模式设定
#define   P0_Mode_IO_PU(x)		(P0M1 &=~(x));(P0M0 &=~(x))	//将P00~P07设置为上拉准双向口
#define		P0_Mode_OUT_PP(x)		(P0M1 &=~(x));(P0M0 |= (x))	//将P00~P07设置为推挽输出
#define 	P0_Mode_IN_HighZ(x)	(P0M1 |= (x));(P0M0 &=~(x))	//将P00~P07设置为高阻输入
#define 	P0_Mode_OUT_OD(x)		(P0M1 |= (x));(P0M0 |= (x))	//将P00~P07设置为开漏输出

#define   P1_Mode_IO_PU(x)		(P1M1 &=~(x));(P1M0 &=~(x))	//将P10~P17设置为上拉准双向口
#define		P1_Mode_OUT_PP(x)		(P1M1 &=~(x));(P1M0 |= (x))	//将P10~P17设置为推挽输出
#define 	P1_Mode_IN_HighZ(x)	(P1M1 |= (x));(P1M0 &=~(x))	//将P10~P17设置为高阻输入
#define 	P1_Mode_OUT_OD(x)		(P1M1 |= (x));(P1M0 |= (x))	//将P10~P17设置为开漏输出

#define   P2_Mode_IO_PU(x)		(P2M1 &=~(x));(P2M0 &=~(x))	//将P20~P27设置为上拉准双向口
#define		P2_Mode_OUT_PP(x)		(P2M1 &=~(x));(P2M0 |= (x))	//将P20~P27设置为推挽输出
#define 	P2_Mode_IN_HighZ(x)	(P2M1 |= (x));(P2M0 &=~(x))	//将P20~P27设置为高阻输入
#define 	P2_Mode_OUT_OD(x)		(P2M1 |= (x));(P2M0 |= (x))	//将P20~P27设置为开漏输出

#define   P3_Mode_IO_PU(x)		(P3M1 &=~(x));(P3M0 &=~(x))	//将P30~P37设置为上拉准双向口
#define		P3_Mode_OUT_PP(x)		(P3M1 &=~(x));(P3M0 |= (x))	//将P30~P37设置为推挽输出
#define 	P3_Mode_IN_HighZ(x)	(P3M1 |= (x));(P3M0 &=~(x))	//将P30~P37设置为高阻输入
#define 	P3_Mode_OUT_OD(x)		(P3M1 |= (x));(P3M0 |= (x))	//将P30~P37设置为开漏输出

#define   P4_Mode_IO_PU(x)		(P4M1 &=~(x));(P4M0 &=~(x))	//将P40~P47设置为上拉准双向口
#define		P4_Mode_OUT_PP(x)		(P4M1 &=~(x));(P4M0 |= (x))	//将P40~P47设置为推挽输出
#define 	P4_Mode_IN_HighZ(x)	(P4M1 |= (x));(P4M0 &=~(x))	//将P40~P47设置为高阻输入
#define 	P4_Mode_OUT_OD(x)		(P4M1 |= (x));(P4M0 |= (x))	//将P40~P47设置为开漏输出

#define   P5_Mode_IO_PU(x)		(P5M1 &=~(x));(P5M0 &=~(x))	//将P50~P57设置为上拉准双向口
#define		P5_Mode_OUT_PP(x)		(P5M1 &=~(x));(P5M0 |= (x))	//将P50~P57设置为推挽输出
#define 	P5_Mode_IN_HighZ(x)	(P5M1 |= (x));(P5M0 &=~(x))	//将P50~P57设置为高阻输入
#define 	P5_Mode_OUT_OD(x)		(P5M1 |= (x));(P5M0 |= (x))	//将P50~P57设置为开漏输出

#define   P6_Mode_IO_PU(x)		(P6M1 &=~(x));(P6M0 &=~(x))	//将P60~P67设置为上拉准双向口
#define		P6_Mode_OUT_PP(x)		(P6M1 &=~(x));(P6M0 |= (x))	//将P60~P67设置为推挽输出
#define 	P6_Mode_IN_HighZ(x)	(P6M1 |= (x));(P6M0 &=~(x))	//将P60~P67设置为高阻输入
#define 	P6_Mode_OUT_OD(x)		(P6M1 |= (x));(P6M0 |= (x))	//将P60~P67设置为开漏输出

#define   P7_Mode_IO_PU(x)		(P7M1 &=~(x));(P7M0 &=~(x))	//将P70~P77设置为上拉准双向口
#define		P7_Mode_OUT_PP(x)		(P7M1 &=~(x));(P7M0 |= (x))	//将P70~P77设置为推挽输出
#define 	P7_Mode_IN_HighZ(x)	(P7M1 |= (x));(P7M0 &=~(x))	//将P70~P77设置为高阻输入
#define 	P7_Mode_OUT_OD(x)		(P7M1 |= (x));(P7M0 |= (x))	//将P70~P77设置为开漏输出

//中断向量
#define		INT0_VECTOR			0		//外部中断0中断
#define		TIMER0_VECTOR		1		//定时器0中断
#define		INT1_VECTOR			2		//外部中断1中断
#define		TIMER1_VECTOR		3		//定时器1中断
#define		UART1_VECTOR		4		//串口1中断
#define		ADC_VECTOR			5		//模数转换中断
#define		LVD_VECTOR			6		//低压检测中断
#define		PCA_VECTOR			7		//捕获中断
#define		UART2_VECTOR		8		//串口2中断
#define		SPI_VECTOR			9		//串行外设中断
#define		INT2_VECTOR			10	//外部中断2中断
#define		INT3_VECTOR			11	//外部中断3中断
#define		TIMER2_VECTOR		12	//定时器2中断
#define		INT4_VECTOR			16	//外部中断4中断
#define		UART3_VECTOR		17	//串口3中断
#define		UART4_VECTOR		18	//串口4中断
#define		TIMER3_VECTOR		19	//定时器3中断
#define		TIMER4_VECTOR		20	//定时器4中断
#define		CMP_VECTOR			21	//比较器中断
#define		PWM_VECTOR			22	//PWM中断
#define		PWMFD_VECTOR		23	//PWM异常检测中断
#define		I2C_VECTOR			24	//I2C中断

/////////////////////////////////////////////////

//包含本头文件后,不用另外再包含"REG51.H"

//内核特殊功能寄存器        // 复位值   描述
sfr ACC         =   0xE0;   //0000,0000 累加器Accumulator
sfr B           =   0xF0;   //0000,0000 B寄存器
sfr PSW         =   0xD0;   //0000,0000 程序状态字
sbit CY         =   PSW^7;
sbit AC         =   PSW^6;
sbit F0         =   PSW^5;
sbit RS1        =   PSW^4;
sbit RS0        =   PSW^3;
sbit OV         =   PSW^2;
sbit P          =   PSW^0;
sfr SP          =   0x81;   //0000,0111 堆栈指针
sfr DPL         =   0x82;   //0000,0000 数据指针低字节
sfr DPH         =   0x83;   //0000,0000 数据指针高字节

//I/O 口特殊功能寄存器
sfr P0          =   0x80;   //1111,1111 端口0
sbit P00        =   P0^0;
sbit P01        =   P0^1;
sbit P02        =   P0^2;
sbit P03        =   P0^3;
sbit P04        =   P0^4;
sbit P05        =   P0^5;
sbit P06        =   P0^6;
sbit P07        =   P0^7;
sfr P1          =   0x90;   //1111,1111 端口1
sbit P10        =   P1^0;
sbit P11        =   P1^1;
sbit P12        =   P1^2;
sbit P13        =   P1^3;
sbit P14        =   P1^4;
sbit P15        =   P1^5;
sbit P16        =   P1^6;
sbit P17        =   P1^7;
sfr P2          =   0xA0;   //1111,1111 端口2
sbit P20        =   P2^0;
sbit P21        =   P2^1;
sbit P22        =   P2^2;
sbit P23        =   P2^3;
sbit P24        =   P2^4;
sbit P25        =   P2^5;
sbit P26        =   P2^6;
sbit P27        =   P2^7;
sfr P3          =   0xB0;   //1111,1111 端口3
sbit P30        =   P3^0;
sbit P31        =   P3^1;
sbit P32        =   P3^2;
sbit P33        =   P3^3;
sbit P34        =   P3^4;
sbit P35        =   P3^5;
sbit P36        =   P3^6;
sbit P37        =   P3^7;
sfr P4          =   0xC0;   //1111,1111 端口4
sbit P40        =   P4^0;
sbit P41        =   P4^1;
sbit P42        =   P4^2;
sbit P43        =   P4^3;
sbit P44        =   P4^4;
sbit P45        =   P4^5;
sbit P46        =   P4^6;
sbit P47        =   P4^7;
sfr P5          =   0xC8;   //xxxx,1111 端口5
sbit P50        =   P5^0;
sbit P51        =   P5^1;
sbit P52        =   P5^2;
sbit P53        =   P5^3;
sbit P54        =   P5^4;
sbit P55        =   P5^5;
sbit P56        =   P5^6;
sbit P57        =   P5^7;
sfr P6          =   0xE8;   //0000,0000 端口6
sbit P60        =   P6^0;
sbit P61        =   P6^1;
sbit P62        =   P6^2;
sbit P63        =   P6^3;
sbit P64        =   P6^4;
sbit P65        =   P6^5;
sbit P66        =   P6^6;
sbit P67        =   P6^7;
sfr P7          =   0xF8;   //0000,0000 端口7
sbit P70        =   P7^0;
sbit P71        =   P7^1;
sbit P72        =   P7^2;
sbit P73        =   P7^3;
sbit P74        =   P7^4;
sbit P75        =   P7^5;
sbit P76        =   P7^6;
sbit P77        =   P7^7;
sfr P0M0        =   0x94;   //0000,0000 端口0模式寄存器0
sfr P0M1        =   0x93;   //0000,0000 端口0模式寄存器1
sfr P1M0        =   0x92;   //0000,0000 端口1模式寄存器0
sfr P1M1        =   0x91;   //0000,0000 端口1模式寄存器1
sfr P2M0        =   0x96;   //0000,0000 端口2模式寄存器0
sfr P2M1        =   0x95;   //0000,0000 端口2模式寄存器1
sfr P3M0        =   0xB2;   //0000,0000 端口3模式寄存器0
sfr P3M1        =   0xB1;   //0000,0000 端口3模式寄存器1
sfr P4M0        =   0xB4;   //0000,0000 端口4模式寄存器0
sfr P4M1        =   0xB3;   //0000,0000 端口4模式寄存器1
sfr P5M0        =   0xCA;   //0000,0000 端口5模式寄存器0
sfr P5M1        =   0xC9;   //0000,0000 端口5模式寄存器1
sfr P6M0        =   0xCC;   //0000,0000 端口6模式寄存器0
sfr P6M1        =   0xCB;   //0000,0000 端口6模式寄存器1
sfr P7M0        =   0xE2;   //0000,0000 端口7模式寄存器0
sfr P7M1        =   0xE1;   //0000,0000 端口7模式寄存器1

//系统管理特殊功能寄存器
sfr PCON        =   0x87;   //0001,0000 电源控制寄存器
#define SMOD       	0x80
#define SMOD0       0x40
#define LVDF       	0x20		//低压检测标记
#define POF       	0x10		//上电复位标记
#define GF1       	0x08
#define GF0       	0x04
#define PD       		0x02		//掉电模式 置1进入Power Down模式 掉电
#define IDL       	0x01		//空闲模式 置1进入IDLE模式 空闲
sfr AUXR        =   0x8E;   //0000,0000 辅助寄存器
#define T0x12       0x80		//定时器0速度控制  0：12分频    1：不分频
#define T1x12       0x40		//定时器1速度控制  0：12分频    1：不分频
#define UART_M0x6   0x20		//串口1模式0速度控制  0：12分频    1：2分频
#define T2R         0x10		//定时器2运行  0：不运行   1：运行
#define T2_CT       0x08		//定时器2功能选择  0：定时器   1：计数器
#define T2x12       0x04		//定时器2速度控制  0：12分频    1：不分频
#define EXTRAM      0x02		//内部或者外部ram访问控制  0：允许片上扩展ram    1：进展片上扩展ram
#define S1ST2       0x01		//串口1波特率选择  0：定时器1作为波特率发生器   1：定时器2作为波特率发生器
sfr AUXR1       =   0xA2;   //0000,0000 辅助寄存器1
#define S1_S1       0x80		//串口1切换控制  00:串口1在P30，P31     01：串口1在P36，P37
#define S1_S0       0x40		//10：串口1在P16，P17   11：无效
#define CCP_S1      0x20		//CCP切换控制  00:CCP在P12 P11 P10 P37    01：CCP在P34 P35 P36 P37
#define CCP_S0      0x10		//10：CCP在P24 P25 P26 P27   11：无效
#define SPI_S1      0x08		//SPI切换控制  00:SPI在P12 P13 P14 P15    01：CCP在P24 P23 P22 P21
#define SPI_S0      0x04		//10：CCP在P54 P40 P41 P43   11：无效
#define DPS      		0x01		//DPTR寄存器选择  0：DPTR0被选择  1：DPTR1被选择
sfr P_SW1       =   0xA2;   //0000,0000 外设端口切换寄存器1
sfr CLK_DIV     =   0x97;   //0000,0000 时钟分频控制寄存器
#define MCKO_S1     0x80		//时钟输出设置  00：补输出 01：输出不分频 10：时钟输出2分频 11：时钟输出4分频
#define MCKO_S0     0x40
sfr BUS_SPEED   =   0xA1;   //xx10,x011 总线速度控制寄存器
sfr P1ASF       =   0x9D;   //0000,0000 端口1模拟功能配置寄存器
#define P17ASF      0x80		//P17做为模拟功能ADC使用   0：不使用     1：使用模拟功能
#define P16ASF      0x40		//P16做为模拟功能ADC使用
#define P15ASF      0x20		//P15做为模拟功能ADC使用
#define P14ASF      0x10		//P14做为模拟功能ADC使用
#define P13ASF      0x08		//P13做为模拟功能ADC使用
#define P12ASF      0x04		//P12做为模拟功能ADC使用
#define P11ASF      0x02		//P11做为模拟功能ADC使用
#define P10ASF      0x01		//P10做为模拟功能ADC使用
sfr P_SW2       =   0xBA;   //0xxx,x000 外设端口切换寄存器

//中断特殊功能寄存器
sfr IE          =   0xA8;   //0000,0000 中断控制寄存器
sbit EA         =   IE^7;
sbit ELVD       =   IE^6;
sbit EADC       =   IE^5;
sbit ES         =   IE^4;
sbit ET1        =   IE^3;
sbit EX1        =   IE^2;
sbit ET0        =   IE^1;
sbit EX0        =   IE^0;
sfr IP          =   0xB8;   //0000,0000 中断优先级寄存器
sbit PPCA       =   IP^7;
sbit PLVD       =   IP^6;
sbit PADC       =   IP^5;
sbit PS         =   IP^4;
sbit PT1        =   IP^3;
sbit PX1        =   IP^2;
sbit PT0        =   IP^1;
sbit PX0        =   IP^0;
sfr IE2         =   0xAF;   //0000,0000 中断控制寄存器2
#define 	ET4       0x40		//定时器4中断允许  0：禁止    1：允许
#define 	ET3       0x20		//定时器3中断允许  0：禁止    1：允许
#define 	ES4       0x10		//串口4中断允许    0：禁止    1：允许
#define 	ES3       0x08		//串口3中断允许    0：禁止    1：允许
#define 	ET2       0x04		//定时器2中断允许  0：禁止    1：允许
#define 	ESPI      0x02		//SPI中断允许  		 0：禁止    1：允许
#define 	ES2       0x01		//串口2中断允许  	 0：禁止    1：允许
sfr IP2         =   0xB5;   //xxxx,xx00 中断优先级寄存器2
sfr INT_CLKO    =   0x8F;   //0000,0000 外部中断与时钟输出控制寄存器
#define 	EX4       0x40		//外部中断4允许    0：禁止    1：允许
#define 	EX3       0x20		//外部中断3允许    0：禁止    1：允许
#define 	EX2       0x10		//外部中断2允许    0：禁止    1：允许
#define 	SysCKO_S2 0x08		//
#define 	T2CLKO    0x04		//定时器2时钟输出允许	 0：禁止    1：允许
#define 	T1CLKO    0x02		//定时器1时钟输出允许	 0：禁止    1：允许
#define 	T0CLKO    0x01		//定时器0时钟输出允许	 0：禁止    1：允许
//定时器特殊功能寄存器
sfr TCON        =   0x88;   //0000,0000 T0/T1控制寄存器
sbit TF1        =   TCON^7;
sbit TR1        =   TCON^6;
sbit TF0        =   TCON^5;
sbit TR0        =   TCON^4;
sbit IE1        =   TCON^3;
sbit IT1        =   TCON^2;
sbit IE0        =   TCON^1;
sbit IT0        =   TCON^0;
sfr TMOD        =   0x89;   //0000,0000 T0/T1模式寄存器
#define T1_GATE     0x80		//定时器1门控制，INT1为高才能打开定时器1
#define T1_CT       0x40		//定时器1功能，0：定时器 1：计数器
#define T1_M1       0x20		//定时器1模式选择  
#define T1_M0       0x10		//M1M0:  00：16位自动重装 01：16位不自动重装   10：8位自动重装    11：无效
#define T0_GATE     0x08		//定时器0门控制，INT0为高才能打开定时器0
#define T0_CT       0x04		//定时器0功能，0：定时器 1：计数器
#define T0_M1       0x02		//定时器0模式选择  
#define T0_M0       0x01		//M1M0:  00：16位自动重装 01：16位不自动重装   10：8位自动重装    11：不可屏蔽的16位自动重装
sfr TL0         =   0x8A;   //0000,0000 T0低字节
sfr TL1         =   0x8B;   //0000,0000 T1低字节
sfr TH0         =   0x8C;   //0000,0000 T0高字节
sfr TH1         =   0x8D;   //0000,0000 T1高字节
sfr T4T3M       =   0xD1;   //0000,0000 T3/T4模式寄存器
sfr T3T4M       =   0xD1;   //0000,0000 T3/T4模式寄存器
#define T4R   			0x80		//定时器4运行控制    0：不允许   1：运行
#define T4_C/T   		0x40		//定时器4功能   0：定时器  1：计数器
#define T4x12   		0x20		//定时器3速度控制  0：12分频  1：不分频
#define T4CLKO   		0x10		//定时器4时钟输出  0：不输出   1：输出
#define T3R   			0x08		//定时器3运行控制    0：不允许   1：运行
#define T3_C/T   		0x04		//定时器3功能   0：定时器  1：计数器
#define T3x12   		0x02		//定时器3时钟输出  0：不输出   1：输出
#define T3CLKO   		0x01
sfr T4H         =   0xD2;   //0000,0000 T4高字节
sfr T4L         =   0xD3;   //0000,0000 T4低字节
sfr T3H         =   0xD4;   //0000,0000 T3高字节
sfr T3L         =   0xD5;   //0000,0000 T3低字节
sfr T2H         =   0xD6;   //0000,0000 T2高字节
sfr T2L         =   0xD7;   //0000,0000 T2低字节
sfr WKTCL       =   0xAA;   //0000,0000 掉电唤醒定时器低字节
sfr WKTCH       =   0xAB;   //0000,0000 掉电唤醒定时器高字节
sfr WDT_CONTR   =   0xC1;   //0000,0000 看门狗控制寄存器
#define WDT_FLAG   	0x80		//看门狗溢出标记，溢出时置1
#define EN_WDT   		0x20		//看门狗允许，1：启动
#define CLR_WDT   	0x10		//看门狗清零，重新计数
#define IDLE_WDT   	0x08		//1：空闲模式继续计数   0：空闲模式不计数
#define PS_2   			0x04		//看门狗分频
#define PS_1   			0x02		//
#define PS_0   			0x01


//串行口特殊功能寄存器
sfr SCON        =   0x98;   //0000,0000 串口1控制寄存器
sbit SM0        =   SCON^7;	//SM0 SM1: 00:方式0    01：方式1    10：方式2    11：方式3
sbit SM1        =   SCON^6;
sbit SM2        =   SCON^5;	//多机控制位
sbit REN        =   SCON^4;	//串口接收允许    0：禁止接收    1：允许接收
sbit TB8        =   SCON^3;	//方式2或3发送的第9位数据
sbit RB8        =   SCON^2;	//方式2或3接收到的第9位数据
sbit TI         =   SCON^1;	//发送请求标记
sbit RI         =   SCON^0; //接收中断标记
sfr SBUF        =   0x99;   //xxxx,xxxx 串口1数据寄存器
sfr S2CON       =   0x9A;   //0000,0000 串口2控制寄存器
#define S2SM0     	0x80		//串口3工作方式控制  0：方式0     1：方式1
#define S2SM2       0x20		//方式1多机控制
#define S2REN       0x10		//串口2接收允许    0：禁止接收    1：允许接收
#define S2TB8     	0x08		//方式1发送的第9位数据
#define S2RB8       0x04		//方式1接收到的第9位数据
#define S2TI       	0x02		//发送请求标记
#define S2RI       	0x01		//接收中断标记
sfr S2BUF       =   0x9B;   //xxxx,xxxx 串口2数据寄存器
sfr S3CON       =   0xAC;   //0000,0000 串口3控制寄存器
#define S3SM0     	0x80		//串口3工作方式控制  0：方式0     1：方式1
#define S3ST3       0x40		//串口3波特率选择，0：定时器2为波特率发生器 1：定时器3做为波特率发生器
#define S3SM2       0x20		//方式1多机控制
#define S3REN       0x10		//串口3接收允许    0：禁止接收    1：允许接收
#define S3TB8     	0x08		//方式1发送的第9位数据
#define S3RB8       0x04		//方式1接收到的第9位数据
#define S3TI       	0x02		//发送请求标记
#define S3RI       	0x01		//接收中断标记
sfr S3BUF       =   0xAD;   //xxxx,xxxx 串口3数据寄存器
sfr S4CON       =   0x84;   //0000,0000 串口4控制寄存器
#define S4SM0     	0x80		//串口4工作方式控制  0：方式0     1：方式1
#define S4ST4       0x40		//串口4波特率选择，0：定时器2为波特率发生器 1：定时器4做为波特率发生器
#define S4SM2       0x20		//方式1多机控制
#define S4REN       0x10		//串口3接收允许    0：禁止接收    1：允许接收
#define S4TB8     	0x08		//方式1发送的第9位数据
#define S4RB8       0x04		//方式1接收到的第9位数据
#define S4TI       	0x02		//发送请求标记
#define S4RI       	0x01		//接收中断标记
sfr S4BUF       =   0x85;   //xxxx,xxxx 串口4数据寄存器
sfr SADDR       =   0xA9;   //0000,0000 从机地址寄存器
sfr SADEN       =   0xB9;   //0000,0000 从机地址屏蔽寄存器

//ADC 特殊功能寄存器
sfr ADC_CONTR   =   0xBC;   //0000,0000 A/D转换控制寄存器
#define ADC_POWER   0x80  	//ADC电源控制位   0：关闭   1：打开
#define ADC_SPEED1  0x40  	//ADC转换速率  11： 90个时钟转换1次 
#define ADC_SPEED0  0x20  	//10： 180个时钟转换1次   01： 360个时钟转换1次  00： 540个时钟转换1次 
#define ADC_FLAG    0x10  	//ADC转换完成标记  完成后该位置1，由软件清零
#define ADC_START   0x08  	//ADC开始转换标记  置1开始转换
#define ADC_CHS2 		0x04  	//ADC通道选择  000：选择P10做为ADC通道  001：选择P11做为ADC通道
#define ADC_CHS1 		0x02  	//010：选择P12做为ADC通道  011：选择P13做为ADC通道  100：选择P14做为ADC通道
#define ADC_CHS0 		0x01  	//101：选择P15做为ADC通道  110：选择P16做为ADC通道  111：选择P17做为ADC通道

//ADC通道定义
#define ADC_CHANNEL0 	0x00  											//转换通道P1.0
#define ADC_CHANNEL1 	ADC_CHS0										//转换通道P1.1
#define ADC_CHANNEL2 	ADC_CHS1										//转换通道P1.2
#define ADC_CHANNEL3 	ADC_CHS1|ADC_CHS0						//转换通道P1.3
#define ADC_CHANNEL4 	ADC_CHS2										//转换通道P1.4
#define ADC_CHANNEL5 	ADC_CHS2|ADC_CHS0						//转换通道P1.5
#define ADC_CHANNEL6 	ADC_CHS2|ADC_CHS1						//转换通道P1.6
#define ADC_CHANNEL7 	ADC_CHS2|ADC_CHS1|ADC_CHS0	//转换通道P1.7

#define ADC_SPEEDHH 0x60  	//ADC转换速率90时钟
sfr ADC_RES     =   0xBD;   //0000,0000 A/D转换结果高8位
sfr ADC_RESL    =   0xBE;   //0000,0000 A/D转换结果低2位

//SPI 特殊功能寄存器
sfr SPSTAT      =   0xCD;   //00xx,xxxx SPI状态寄存器
#define	SPIF				0x80		//SPI传输完成  1：完成
#define	WCOL				0x40		//SPI写冲突  1：冲突
sfr SPCTL       =   0xCE;   //0000,0100 SPI控制寄存器
#define	SSIG				0x80		//SS引脚控制    0：SS引脚用作IO   1：不用作IO
#define	SPEN				0x40		//SPI使能  1：使能   0：禁止
#define	DORD				0x20		//SPI发送顺序  1：LSB低位先发  0：MSB高位先发
#define	MSTR				0x10		//主从模式选择
#define	CPOL				0x08		//SPI时钟极性   1：SCK空闲高电平  0：SCK空闲低电平
#define	CPHA				0x04		//SPI时钟相位  1：数据在时钟下降沿采样  0：数据在时钟上升沿采样
#define	SPR1				0x02		//SPI时钟控制  00：CPU_CLK/4    01:CPU_CLK/8
#define	SPR0				0x01		//10:CPU_CLK/16     11:CPU_CLK/32 

sfr SPDAT       =   0xCF;   //0000,0000 SPI数据寄存器

//IAP/ISP 特殊功能寄存器
sfr IAP_DATA    =   0xC2;   //0000,0000 EEPROM数据寄存器
sfr IAP_ADDRH   =   0xC3;   //0000,0000 EEPROM地址高字节
sfr IAP_ADDRL   =   0xC4;   //0000,0000 EEPROM地址第字节
sfr IAP_CMD     =   0xC5;   //xxxx,xx00 EEPROM命令寄存器
sfr IAP_TRIG    =   0xC6;   //0000,0000 EEPRPM命令触发寄存器
sfr IAP_CONTR   =   0xC7;   //0000,x000 EEPROM控制寄存器
#define	IAP_EN			0x80		//IAP允许   0：禁止   1：允许
#define	SWBS				0x40		//复位启动   0：从应用程序区启动   1：从ISP监控区启动
#define	SWRST				0x20		//复位   0：无操作   1：产生复位
#define	CMD_FAIL		0x10		//ISP错误标记     1：错误


//PCA/PWM 特殊功能寄存器
sfr CCON        =   0xD8;   //00xx,xx00 PCA控制寄存器
sbit CF         =   CCON^7;
sbit CR         =   CCON^6;
sbit CCF2       =   CCON^2;
sbit CCF1       =   CCON^1;
sbit CCF0       =   CCON^0;
sfr CMOD        =   0xD9;   //0xxx,x000 PCA 工作模式寄存器
#define CIDL        0x80	//PCA空闲模式是否计数  0:空闲继续计数  1：空闲停止计数
#define CPS_2   		0x08	//PCA时钟源选择2
#define CPS_1   		0x04	//PCA时钟源选择1
#define CPS_0   		0x02	//PCA时钟源选择0
#define ECF         0x01	//PCA计数溢出中断允许  0：禁止CF中断
sfr CL          =   0xE9;   //0000,0000 PCA计数器低字节
sfr CH          =   0xF9;   //0000,0000 PCA计数器高字节
sfr CCAPM0      =   0xDA;   //0000,0000 PCA模块0的PWM寄存器
#define ECOM0       0x40		//1：允许比较功能
#define CAPP0      	0x20		//1：允许上升沿捕获
#define CAPN0      	0x10		//1：允许下降沿捕获
#define MAT0        0x08
#define TOG0        0x04
#define PWM0        0x02
#define ECCF0       0x01
sfr CCAPM1      =   0xDB;   //0000,0000 PCA模块1的PWM寄存器
#define ECOM1       0x40		//1：允许比较功能
#define CAPP1      	0x20		//1：允许上升沿捕获
#define CAPN1      	0x10		//1：允许下降沿捕获
#define MAT1        0x08
#define TOG1        0x04
#define PWM1        0x02
#define ECCF1       0x01
sfr CCAPM2      =   0xDC;   //0000,0000 PCA模块2的PWM 寄存器
#define ECOM2       0x40		//1：允许比较功能
#define CAPP2      	0x20		//1：允许上升沿捕获
#define CAPN2      	0x10		//1：允许下降沿捕获
#define MAT2        0x08
#define TOG2        0x04
#define PWM2        0x02
#define ECCF2       0x01
sfr CCAP0L      =   0xEA;   //0000,0000 PCA模块0的捕捉/比较寄存器低字节
sfr CCAP1L      =   0xEB;   //0000,0000 PCA模块1的捕捉/比较寄存器低字节
sfr CCAP2L      =   0xEC;   //0000,0000 PCA模块2的捕捉/比较寄存器低字节
sfr PCA_PWM0    =   0xF2;   //xxxx,xx00 PCA模块0的PWM寄存器
sfr PCA_PWM1    =   0xF3;   //xxxx,xx00 PCA模块1的PWM寄存器
sfr PCA_PWM2    =   0xF4;   //xxxx,xx00 PCA模块1的PWM寄存器
sfr CCAP0H      =   0xFA;   //0000,0000 PCA模块0的捕捉/比较寄存器高字节
sfr CCAP1H      =   0xFB;   //0000,0000 PCA模块1的捕捉/比较寄存器高字节
sfr CCAP2H      =   0xFC;   //0000,0000 PCA模块2的捕捉/比较寄存器高字节

//比较器特殊功能寄存器
sfr CMPCR1      =   0xE6;   //0000,0000 比较器控制寄存器1
sfr CMPCR2      =   0xE7;   //0000,0000 比较器控制寄存器2

//增强型PWM波形发生器特殊功能寄存器
sfr PWMCFG      =   0xf1;   //x000,0000 PWM配置寄存器
sfr PWMCR       =   0xf5;   //0000,0000 PWM控制寄存器
sfr PWMIF       =   0xf6;   //x000,0000 PWM中断标志寄存器
sfr PWMFDCR     =   0xf7;   //xx00,0000 PWM外部异常检测控制寄存器

//如下特殊功能寄存器位于扩展RAM区域
//访问这些寄存器,需先将P_SW2的BIT7设置为1,才可正常读写
#define PWMC        (*(unsigned int  volatile xdata *)0xfff0)
#define PWMCH       (*(unsigned char volatile xdata *)0xfff0)
#define PWMCL       (*(unsigned char volatile xdata *)0xfff1)
#define PWMCKS      (*(unsigned char volatile xdata *)0xfff2)
#define PWM2T1      (*(unsigned int  volatile xdata *)0xff00)
#define PWM2T1H     (*(unsigned char volatile xdata *)0xff00)
#define PWM2T1L     (*(unsigned char volatile xdata *)0xff01)
#define PWM2T2      (*(unsigned int  volatile xdata *)0xff02)
#define PWM2T2H     (*(unsigned char volatile xdata *)0xff02)
#define PWM2T2L     (*(unsigned char volatile xdata *)0xff03)
#define PWM2CR      (*(unsigned char volatile xdata *)0xff04)
#define PWM3T1      (*(unsigned int  volatile xdata *)0xff10)
#define PWM3T1H     (*(unsigned char volatile xdata *)0xff10)
#define PWM3T1L     (*(unsigned char volatile xdata *)0xff11)
#define PWM3T2      (*(unsigned int  volatile xdata *)0xff12)
#define PWM3T2H     (*(unsigned char volatile xdata *)0xff12)
#define PWM3T2L     (*(unsigned char volatile xdata *)0xff13)
#define PWM3CR      (*(unsigned char volatile xdata *)0xff14)
#define PWM4T1      (*(unsigned int  volatile xdata *)0xff20)
#define PWM4T1H     (*(unsigned char volatile xdata *)0xff20)
#define PWM4T1L     (*(unsigned char volatile xdata *)0xff21)
#define PWM4T2      (*(unsigned int  volatile xdata *)0xff22)
#define PWM4T2H     (*(unsigned char volatile xdata *)0xff22)
#define PWM4T2L     (*(unsigned char volatile xdata *)0xff23)
#define PWM4CR      (*(unsigned char volatile xdata *)0xff24)
#define PWM5T1      (*(unsigned int  volatile xdata *)0xff30)
#define PWM5T1H     (*(unsigned char volatile xdata *)0xff30)
#define PWM5T1L     (*(unsigned char volatile xdata *)0xff31)
#define PWM5T2      (*(unsigned int  volatile xdata *)0xff32)
#define PWM5T2H     (*(unsigned char volatile xdata *)0xff32)
#define PWM5T2L     (*(unsigned char volatile xdata *)0xff33)
#define PWM5CR      (*(unsigned char volatile xdata *)0xff34)
#define PWM6T1      (*(unsigned int  volatile xdata *)0xff40)
#define PWM6T1H     (*(unsigned char volatile xdata *)0xff40)
#define PWM6T1L     (*(unsigned char volatile xdata *)0xff41)
#define PWM6T2      (*(unsigned int  volatile xdata *)0xff42)
#define PWM6T2H     (*(unsigned char volatile xdata *)0xff42)
#define PWM6T2L     (*(unsigned char volatile xdata *)0xff43)
#define PWM6CR      (*(unsigned char volatile xdata *)0xff44)
#define PWM7T1      (*(unsigned int  volatile xdata *)0xff50)        
#define PWM7T1H     (*(unsigned char volatile xdata *)0xff50)        
#define PWM7T1L     (*(unsigned char volatile xdata *)0xff51)
#define PWM7T2      (*(unsigned int  volatile xdata *)0xff52)
#define PWM7T2H     (*(unsigned char volatile xdata *)0xff52)
#define PWM7T2L     (*(unsigned char volatile xdata *)0xff53)
#define PWM7CR      (*(unsigned char volatile xdata *)0xff54)

/////////////////////////////////////////////////

#endif

