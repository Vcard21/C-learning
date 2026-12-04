//
// Created by mike5 on 2026/12/4.
//

#include <iostream>
using namespace std;
int main() {
    /*
     * if(判斷)
     * {
     *  code;
     *  code;
     * }
     */
    cout <<"今日發工資"<<endl;
    int money;
    cout << "請輸入小明發的工資"<<endl;
    cin >> money;

    // 開始邏輯判斷
    if (money >= 10000) {
        // 滿足條件會執行這裡面的代碼
        cout << "買個新電腦去，花費了9900元" << endl;
        money -= 9900;
    }
    else {cout <<"錢不夠，繼續存錢" << endl;
    }
    cout <<"今天發的工資還剩下:"<<money<<"元"<<endl;

    return 0;
}