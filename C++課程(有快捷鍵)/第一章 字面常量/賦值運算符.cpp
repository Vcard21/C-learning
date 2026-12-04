//
// Created by mike5 on 2026/12/4.
//

// 雙目運算符之一，用於將右側表達的直賦予左側變數
#include <iostream>
using namespace std;
int main () {
    // +=、-=、*=、/=、%=
    int num = 2 ;
    num += 3 ; // 等於num = num + 3;
    cout << "num = " << num << endl;

    // -=，將變數本身進行減法操作，將結果再次賦值變數本身
    num -=3; // 等同於 num = num -3;
    cout << "num = " << num << endl;

    // *=，將變數本身進行乘法操作
    num *=5;
    cout << "num = " << num << endl;

    // /=，將變數本身進行除法操作
    num /=5;
    cout << "num = " << num << endl;

    // %=，將變數本身進行取餘數操作
    num %=3;
    cout << "num = " << num << endl;

    return 0;


}