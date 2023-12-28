
#ifndef __LCD1602_H__
#define __LCD1602_H__

//用户调用函数：
void LCD_Init(void);
void LCD_ShowChar(unsigned char Line,unsigned char Column,char Char);
void LCD_ShowString(unsigned char Line,unsigned char Column,char *String);
void LCD_cmd(unsigned char cmd);
int LCD_getcur(void);
void LCD_setcur(int cur);
#endif


