//
// Created by mike5 on 2026/12/8.
//

// 滿足前置條件才可以實行的判斷
#include <iostream>
using namespace std;
int main() {
    int love;
    int weather;
    cout << "tpye 1 or 0 to decide" << endl;
    cin >> love;
    if (love) {
        cout << "love,looking for a go out date,depends on weather"<<endl;
        cin >> weather;
        if (weather) {
            cout << "go out"<<endl;
        }else {
            cout << "stay home"<<endl;
        }
    }else {
        cout <<"sad" <<endl;
    }

    return 0;
}