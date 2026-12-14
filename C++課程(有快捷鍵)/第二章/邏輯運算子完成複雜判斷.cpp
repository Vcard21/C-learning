//
// Created by mike5 on 2026/12/8.
//
#include <iostream>
using namespace std;
int main() {
    // !
    int num =1;
    if (!num) {
        cout << "if被執行" << endl;
    }else {
        cout << "else被執行" <<endl;
    }
    // && 同時
    int age,height;
    cout << "請輸入年齡:"<<endl;
    cin >> age;
    cout << "請輸入身高:"<<endl;
    cin >> height;
    // 並且同時滿足年齡小於18且身高小於120才可免費
    // if (age <18 && height < 18) {
    //     cout <<"免費遊玩"<<endl;
    // }else {
    //     cout <<"不可以免費遊玩"<<endl;
    // }
    // || 或者
    if (age <18 || height < 120) {
        cout <<"免費遊玩"<<endl;
    }else {
        cout <<"不可以免費遊玩"<<endl;
    }

        return 0;
    }
