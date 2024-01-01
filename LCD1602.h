
#ifndef __LCD1602_H__
#define __LCD1602_H__

#define LCD_DataPort P0

// 用户调用函数：
 void init(void);
 void printf(const char *, ...);
 void cmd(char);
 void putchar(char);
 char getcur(void);
 void setcur(char);
#endif
