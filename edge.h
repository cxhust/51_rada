#ifnedef EDGE_H
#define EDGE_H
#define  uchar   unsigned char 
#define TRUE    1
#define  FALSE  0
struct EDGE{
	uchar  up;
	uchar down;
 };
extern struct EDGE   edge;
extern void edge_test(struct EDGE *p,bit pin);
extern  void edge_init(struct EDGE *p);
#endif