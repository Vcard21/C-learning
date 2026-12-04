//
// Created by mike5 on 2026/12/4.
//

// 是一種單/雙目運算符，用於對單個或多個表達式進行邏輯判斷
#include <iostream>
using namespace std;
int main () {
    // bool 1真0假
    // !非
    bool b1 =!(1==1);
    bool b2 =!(1==2);
    cout << b1 << endl;
    cout << b2 << endl;
    // &&與，兩個條件需要同時達成True，結果為真，只要一個為假，結果就為假
    bool b3 = 1==1 && 2==2;
    bool b4 = 1==2 && 2==2;
    cout << b3 << endl;
    cout << b4 << endl;
    // ||或
    bool b5 = 1==2 || 2==2;
    bool b6 = 1==2 || 2==1;
    cout << b5 << endl;
    cout << b6 << endl;

}