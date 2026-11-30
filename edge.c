#define  uchar   unsigned char 
#define TRUE    1
#define  FALSE  0
struct EDGE{
	uchar  up;
	uchar down;
 };
struct EDGE   edge;

void edge_test(struct EDGE *p,bit pin)
{
	static uchar  state=0;
	switch(state)
	{
		case 0://wait down skip
			     if(pin==0)
					 {
						 p->down=TRUE;
						 state=1;
            }
		      break;
    case 1://wait up skip
			     if(pin==1)
					 {
						 p->up=TRUE;
						 state=0;
             }
          break;
    default:state=0;break;		
   }
 }
 void edge_init(struct EDGE *p)
 {
	 p->up=FALSE;
	 p->down=FALSE;
  }
	