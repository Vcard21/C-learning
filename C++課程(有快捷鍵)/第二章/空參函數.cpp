//
// Created by mike5 on 2026/12/26.
//

// 除了返回值以外，函數的傳入參數也是可選的，及聲明不需要參數(型參)的傳入
#include<iostream>
using namespace std;
// 功能:說I like you 5次
void i_like_you() {
    for (int i = 0; i < 5; i++)
        cout << "I like you" << endl;
}
int main() {
    i_like_you();
    return 0;
}