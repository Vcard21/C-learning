//
// Created by mike5 on 2026/11/24.
//
#include<iostream>
#include<windows.h>
using namespace std;
int main() {
    SetConsoleOutputCP(CP_UTF8);
    // 快捷方式1.聲明變量的同時進行賦值，變量類型 變量名 = 變量值;
    int num = 10;
    string name = "周杰倫";
    cout << num << name << endl;
    // 方式2.一次性聲明多個變量,變量類型 變量名,變量名,變量名;
    // 變量名 = 變量值;
    // etc
    int a,b,c;
    a = 10;
    b = 20;
    c = 30;
    cout << a << b << c << endl;
    // 方式3.一次性聲明多個變量的同時進行賦值,變量類型 變量名 = 變量值,變量名 = 變量值;
    int aa =10,bb =20,cc = 30;
    cout << aa << bb << cc << endl;
    return 0;
/*
 *變量的應用有多種快捷方法
 *1.聲明和賦值同步:
 *int num =10;
 *2.一次性聲明多個變量(同步也可以賦值)
 *int a = 10, b= 20,c = 30;
 */
}