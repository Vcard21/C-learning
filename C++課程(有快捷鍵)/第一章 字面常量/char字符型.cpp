//
// Created by mike5 on 2026/11/24.
//

// char類型用來表示字符，同時支持有符號和無符號
// signed char，1字節，範圍:-128~127，映射表ASCII表
// unsigned char，1字節，範圍:0~255，映射表ASCII表
// char類型本質上是數字，及在內存中存儲的實際上是數字
// 通過ASCII表作為對照，字符>數字存入>數字>字符使用
// char無法存儲值中文(有別的方法)
// char類型可存儲的內容:ASCII表
#include <iostream>
#include <windows.h>
using namespace std;

int main() {
    SetConsoleOutputCP(CP_UTF8);
    // 輸入數字，會跑出對應的ASCII字符
    char ch = 65;
    cout << ch << endl;
    // 輸入字符則可以產出對應的ASCII數字，而這個數字可以拿來數學計算
    char ch2 = 'a';
    cout << ch2 + 1 << endl;

    char ch3 = 'a' + 2;
    cout << ch3 << endl;

    return 0;
}
/*總結
 *1.char本質上就是數字，通過ASCII表進行的映射
 *2.char可以存儲的範圍是超出ASCII的，但是基於ASCII映射，可以認為，char應用內容就是ASCII表
 */
