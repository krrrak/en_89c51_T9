#ifndef __STDSCREEN_H__
#define __STDSCREEN_H__
#include <stdarg.h>
#include "LCD1602.h"
void print(const char * string,...);
void putchar(char a);
int getcur();
void setcur(int cur);
