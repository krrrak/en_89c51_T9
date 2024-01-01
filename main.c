#include <REGX52.H>
#include "Delay.h"
#include "stdscreen.h"
//#include "matrixKey.h"
#include "LCD1602.h"

int main(void)
{
    LCD_Init();
    LCD_setcur(0x00);
		//putchar('a');
    printf("Hello, world");
	//LCD_ShowString("hello,world%d",123);
    return 0;
}
