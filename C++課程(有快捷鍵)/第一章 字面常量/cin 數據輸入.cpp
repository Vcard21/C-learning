//
// Created by mike5 on 2026/12/1.
//

// 通過cout可以將內容打印輸出，同理，cin可以進行反向操作，接受數據輸入
// 即:通過cin，可以完成從鍵盤輸入數據提供給運行的程序。

#include<iostream>
#include<windows.h>
using namespace std;
int main() {
    SetConsoleOutputCP(CP_UTF8);
    // cin >> 變數;
    int num ;
    cout << "請輸入一個整數:" << endl;
    cin >> num;


    double num2;
    cout << "請輸入一個實型數字:"  << endl;
    cin >> num2;


    char c;
    cout << "請輸入一個字符:" << endl;
    cin >> c;


    string s;
    cout << "請輸入一個字符串:" << endl;
    cin >> s;


    cout << "輸入的整數值:" << num <<endl;
    cout << "輸入的小數值:" << num2 <<endl;
    cout << "輸入的字符:" << c <<endl;
    cout << "輸入的字符串:" << s <<endl;

    return 0;
}

/*總結
 *通過cin可以接受鍵盤數據的鍵入，提供給運行的程序
 *cin會自動識別接收數據的變量類型，完成類型適配
 *使用符號 >> 和 cout 相反，不要寫錯
 */