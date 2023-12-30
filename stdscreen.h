
#ifndef __STDSCREEN_H__
#define __STDSCREEN_H__

void printf(const char * string,...);
void putchar(char a);
char getcur(char device);
void setcur(char cur);
void screeninit(void);
void screencmd(char cmd);

#endif
