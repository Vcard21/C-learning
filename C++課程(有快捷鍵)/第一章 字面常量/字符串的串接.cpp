//
// Created by mike5 on 2026/12/1.
//

// 在c++中經常有需求需要完成多個字符串拼接為1個字符串的操作。拼接操作只需要+號進行即可
// 但+號僅適用於字符串和字符串進行連接，如果想要連接非字符串，需要將內容轉換為字符串
// 可以使用c++內置to_string()函數將內容轉換為字符串類型

#include<iostream>
#include<windows.h>
using namespace std;

int main() {
    SetConsoleOutputCP(CP_UTF8);
    string name = "小黑";
    string major = "物理";
    int age = 21;
    double height = 172.50;
    // to_string()函數，可以將內容轉換為字符串類型，用法:to_string(內容)
    string msg ="我叫做:" + name + "，我的學科是:" + major + "，年齡是:" + to_string(age) +"，身高是:" + to_string(height);
    // 輸出的身高內容會有小數點精度問題，暫不討論。
    cout << msg << endl;
    return 0;
}