
#include "global_var.h"

bit HaveTast=0;			    	//任务标记

struct UARTGET uart_rev;

uchar  xdata cmd1[]="AT+TX=001000000000,000b,G255-S255xx\r\n";
uchar  xdata cmd2[]="AT+TX=FFFFFFFFFFFF,000b,G111-S222xx\r\n";