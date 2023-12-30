
#ifndef __LCD1602_H__
#define __LCD1602_H__

//用户调用函数：
void LCD_Init(void);
void LCD_ShowChar(char theChar);
void LCD_ShowString(const char *String,...);
void LCD_cmd(char cmd);
void LCD_wdata(char data);
char LCD_getcur(void);
void LCD_setcur(char cur);
#endif


