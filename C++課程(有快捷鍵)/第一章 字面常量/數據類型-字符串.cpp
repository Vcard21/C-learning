//
// Created by mike5 on 2026/11/25.
//

// C語言風格
// char
// char a[] = "itheimai" ; 字符數組形式，a是變數
// char *b = "itcast" ; 指針形式，b是變數
// C++語言風格
// string
// string c ="c++";

#include<iostream>
#include<windows.h>
using namespace std;

int main() {
    SetConsoleOutputCP(CP_UTF8);
    // C語言風格字符串
    char s1[] = "itheima"; // 字符數型態
    char *s2 = "itcast"; // 指針型態

    // C++語言風格的字符串

    string s3 = "c++ string";

    // s1 = "666";
    // s2 = "777";
    // s3 = "888";

    cout << s1 << endl;
    cout << s2 << endl;
    cout << s3 << endl;
    // 直接用賦值語法沒辦法直接變更，後續學習
    return 0;

}
/* 總結
 * 在C++中使用字符串的方式有多種:
 * char s[] ="abc";字符數組模式，不可更改變數值
 * char *s = "abc";指針模式
 * string s = "abc"; string類型模式
 */