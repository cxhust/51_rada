//extern sbit  LEDx;//=P4^5;
 //宏定义
 #define   CHARTAST     1		//字符任务
 #define   NUMTAST    	2		//数字任务
 #define   MENUTAST     3		//菜单任务
 #define   uchar     unsigned char
 #define   TRUE      1
 #define   FALSE     0
 #define  BUFF_LEN     40
 //全局变量
  struct UARTGET
 { 
  uchar GetFlag;
	uchar save_p;
	//uchar  buff_len;
  uchar buff[BUFF_LEN];	 
  };
	
extern struct UARTGET uart_rev;
extern  uchar xdata   cmd1[];
extern  uchar xdata   cmd2[];
	
extern bit HaveTast;
 //函数声明
 

 