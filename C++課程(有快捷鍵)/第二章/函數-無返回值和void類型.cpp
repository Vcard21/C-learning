//
// Created by mike5 on 2026/12/25.
//

/* 函數的返回值並非是必須提供的，即可以聲明函數不提供返回值
 * 無返回值的關鍵詞是void
 * void表示"空"的含意，用於聲明無返回值函數。
 */
#include<iostream>
using namespace std;
void say_hello(string name) {
    cout << name << ",hello" << endl;
}
int main() {
    say_hello("Luogen");
    say_hello("Miles");
    // 因為沒有返回值，也就不需要用變數接收他了

    return 0;
}