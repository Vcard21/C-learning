//
// Created by mike5 on 2026/12/4.
//

#include <iostream>
using namespace std;
int main () {
    // 表達式? v1 : v2;
    int num1, num2;
    cout <<"請輸入num1的值"<<endl;
    cin >> num1;
    cout <<"請輸入num2的值"<<endl;
    cin >> num2;

    // 表達式公式，num1 > num2?是條件，如果為true，則送出前面的值，false則是放出後面的值
    // ?號表達判斷，:分號表達區分前後值
    string value = num1 > num2? "num1是大於num2" : "num1 是小於num2的";
    cout << value << endl;

    return 0;
}