#include <REGX52.H>
#include "Delay.h"
#include "matrixKey.h"
#include "LCD1602.h"

int main(void)
{
		int * a;
		char b;
		int c;
    init();
    setcur(0x0e);
		//putchar('a');
		//printf("Hello, world%d",sizeof(a));
		b = getcur();
		//setcur(0x40);
	printf("%d",b);
		//setcur(b);
		//putchar('x');
}
