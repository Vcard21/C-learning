//
// Created by mike5 on 2026/12/1.
//

// CLion的IDE問題，cin無法解決問題
// 解決方法:shift按兩次，搜尋registry(註冊表)，把run.processes.with.pyt取消掉就好
#include <iostream>
#include<windows.h>
using namespace std;
int main() {
    SetConsoleOutputCP(CP_UTF8);
    // 改變註冊表之後，實際上就不需要windows.h跟SetConsoleOutputCP這兩個了
    string str;
    cin >> str;
    cout << str << endl;
    return 0;

}
/*總結
 *1.前面學習使用的SetConsoleOutputCP，只能解決cout輸出亂碼
 *2.使用Clion的註冊表修改，取消run.processes.with.pyt後，可以針對輸入(cin)和輸出(cout)同時解決中文支持問題
 */