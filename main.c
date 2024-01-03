#include "Delay.h"
#include "LCD1602.h"
#include "matrixKey.h"
#include <REGX52.H>
#define bool bit

int main(void) {
  char T9choose;
  char lastkey = 0;                     // 上次的按键
  char key;                             // 按键
  char tmp;                             // 临时变量
  char cur = 0x00;                      // 第一行的cur
  bool isnum = 0;                       // 是否数字输入
  bool iscap = 0;                       // 是否大写
  bool isinT9 = 0;                      // 是否在候选词状态
  char string[17] = "                "; // 16个空格,第一行缓冲区
  char *T9;                             // T9候选字符串头
  init();
  while (1) {       // 程序开始
    key = getkey(); // 显示的时间窗口
    switch (key) {
    case 1: // T9_1
      if (isnum) {
        string[cur] = '1';
        ++cur;
        break;
      }
      if (lastkey == 1) {
        if (T9choose < 3)
          ++T9choose;
        else
          T9choose = 0;
        break;
      }
      T9 = ",.?!";
      isinT9 = 1;
      break;
    case 2: // T9_2
      if (isnum) {
        string[cur] = '2';
        ++cur;
        break;
      }
      if (lastkey == 2) {
        if (T9choose < 2)
          ++T9choose;
        else
          T9choose = 0;
        break;
      }
      if (iscap)
        T9 = "ABC ";
      else
        T9 = "abc ";
      isinT9 = 1;
      break;
    case 3: // T9_3
      if (isnum) {
        string[cur] = '3';
        ++cur;
        break;
      }
      if (lastkey == 3) {
        if (T9choose < 2)
          ++T9choose;
        else
          T9choose = 0;
        break;
      }
      if (iscap)
        T9 = "DEF ";
      else
        T9 = "def ";
      isinT9 = 1;
      break;
    case 4: // TODO
      if (isnum) {
        string[cur] = '0';
        ++cur;
        break;
      }
      break;
    case 5: // T9_4
      if (isnum) {
        string[cur] = '4';
        ++cur;
        break;
      }
      if (lastkey == 5) {
        if (T9choose < 2)
          ++T9choose;
        else
          T9choose = 0;
        break;
      }
      if (iscap)
        T9 = "GHI ";
      else
        T9 = "ghi ";
      isinT9 = 1;
      break;
    case 6: // T9_5
      if (isnum) {
        string[cur] = '5';
        ++cur;
        break;
      }
      if (lastkey == 6) {
        if (T9choose < 2)
          ++T9choose;
        else
          T9choose = 0;
        break;
      }
      if (iscap)
        T9 = "JKL ";
      else
        T9 = "jkl ";
      isinT9 = 1;
      break;
    case 7: // T9_6
      if (isnum) {
        string[cur] = '6';
        ++cur;
        break;
      }
      if (lastkey == 7) {
        if (T9choose < 2)
          ++T9choose;
        else
          T9choose = 0;
        break;
      }
      if (iscap)
        T9 = "MNO ";
      else
        T9 = "mno ";
      isinT9 = 1;
      break;
    case 8: // capslock
      iscap = !iscap;
      break;
    case 9: // T9_7
      if (isnum) {
        string[cur] = '7';
        ++cur;
        break;
      }
      if (lastkey == 9) {
        if (T9choose < 3)
          ++T9choose;
        else
          T9choose = 0;
        break;
      }
      if (iscap)
        T9 = "PQRS";
      else
        T9 = "pqrs";
      isinT9 = 1;
      break;
    case 10: // T9_8
      if (isnum) {
        string[cur] = '8';
        ++cur;
        break;
      }
      if (lastkey == 10) {
        if (T9choose < 2)
          ++T9choose;
        else
          T9choose = 0;
        break;
      }
      if (iscap)
        T9 = "TUV ";
      else
        T9 = "tuv ";
      isinT9 = 1;
      break;
    case 11: // T9_9
      if (isnum) {
        string[cur] = '9';
        ++cur;
        break;
      }
      if (lastkey == 11) {
        if (T9choose < 3)
          ++T9choose;
        else
          T9choose = 0;
        break;
      }
      if (iscap)
        T9 = "WXYZ";
      else
        T9 = "wxyz";
      isinT9 = 1;
      break;
    case 12: // NUM
      isnum = !isnum;
      if (isinT9) {
        isinT9 = 0;
        T9[T9choose] = ' ';
      }
      break;
    case 13: //<-
      if (cur != 0)
        --cur;
      break;
    case 14: //->
      if (cur != 15)
        ++cur;
      break;
    case 15: // ×
      if (isinT9)
        isinT9 = 0;
      string[cur] = ' ';
      break;
    case 16: // ●
      if (isinT9) {
        string[cur] = T9[T9choose];
        cur++;
        isinT9 = 0;
      }
      break;
    }
    if (lastkey != key)
      T9choose = 0;
    if (isinT9) {
        string[cur] = T9[T9choose];           //方向键拉屎:TODO
    } else
      T9 = "    ";
    init();
    printf(string); // 显示第一行
    setcur(0x40);
    printf("%s   %c%c%c %c 1/1", T9, ' ' + 'N' * isnum, ' ' + 'U' * isnum,
           ' ' + 'M' * isnum,
           'a' - (char)iscap * 32); // 显示第二行：候选字母 数字模式指示
                                    // 大小写指示 页面指示:TODO
    lastkey = key;
    setcur(0x00 + cur);
    if(isinT9)                      //若在候选模式未确认输入，清空缓冲区写入的候选
      string[cur] = ' ';
  }
}
