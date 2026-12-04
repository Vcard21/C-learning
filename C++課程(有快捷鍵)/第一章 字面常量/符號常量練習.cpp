//
// Created by mike5 on 2026/11/23.
//
#include <iostream>
#include <windows.h>
#define NAME "周杰倫"
#define AGE 21
#define HEIGH 180.5
#define WEIGHT 56
using namespace std;
int main() {
    SetConsoleOutputCP(CP_UTF8);
    cout << "我是" <<NAME << ", 今年" << AGE <<"歲" <<endl;
    cout << "身高" << HEIGH << "cm" << " ,體重" << WEIGHT <<"KG"<<endl;
    return 0;
}