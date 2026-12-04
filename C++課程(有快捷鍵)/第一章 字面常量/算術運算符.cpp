//
// Created by mike5 on 2026/12/4.
//

// 運算符有:+、-、*、/、%、++、--

#include <iostream>
using namespace std;
int main() {
    // 單目(只有1個操作數)操作符:+、-
    int num1 = +10; // +表示正數
    int num2 = -10; // -表示負數
    cout << num1 <<","<< num2 << endl;

    // 雙目(有2個操作數)操作符:=、-、*、/、%
    int num3 =5+5; // 相加
    int num4 =5-3; // 相減
    int num5 =5*5; // 相乘
    int num6 =10/3;// 相除，如果兩個操作數都是整數，方為整除結果
    int num7 =10%3;// 取餘數
    cout <<"5+5:"<< num3 << endl;
    cout <<"5-3:"<< num4 << endl;
    cout <<"5*5:"<< num5 << endl;
    cout <<"10/3:"<< num6 << endl;
    cout <<"10%3:"<< num7 << endl;

    // 單目操作符:++(+1)、--(-1)
    int a = 2;
    int b = ++a; // 前置遞增(+1)，在賦值語法(=)之前，先執行+1的動作
    cout << "a = " << a <<","<< "b = " << b << endl;
    int c = 2;
    int d = c++; // 後置遞增(-1)，在賦值語法之"後"，再執行+1的動作
    cout << "c = " << c <<","<< "d = " << d << endl;

    int e = 2;
    int f = --e;
    cout << "e = " << e <<","<< "f = " << f << endl;

    int g = 2;
    int h = g--;
    cout << "g = " << g <<","<< "h = " << h << endl;
    return 0;
}