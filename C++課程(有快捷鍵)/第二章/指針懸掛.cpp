//
// Created by mike5 on 2026/12/22.
//

// 指針懸掛的意思是指針指向的區域已經被回收了(delete)了
#include <iostream>
using namespace std;
int main() {
    int *p1 = new int;
    *p1 = 10;

    int *p2  = p1;

    cout << "p1指針指向的記憶體區域的值是"<< *p1 << endl;

    cout << "p2指針指向的記憶體區域的值是"<< *p2 << endl;
    return 0;

}