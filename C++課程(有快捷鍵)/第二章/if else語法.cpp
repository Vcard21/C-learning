//
// Created by mike5 on 2026/12/5.
//

#include<iostream>
using namespace std;
int main() {
    /*
     *if (判斷)
     *{
     *      ...
     *}
     *else
     *{
     *      ...
     *}
     */
    int love;
    cout << "小美妳喜歡我嗎?喜歡扣1，不喜歡扣0"<<endl;
    cin >> love;

    if (love) {
        cout <<"我也喜歡你"<<endl;
    }
    else {
        cout <<"我去追小新"<<endl;
    }

    return 0;
}