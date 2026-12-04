//
// Created by mike5 on 2026/11/23.
//

/* 內容限定：
 * 只允許：字母、數字、下划線的組合
 * 數字不可開頭
 * 不可使用關鍵字
 */

// 符號常量：使用標識符去定義的常量，稱之為符號常量
// 簡單來說，符號常量就是：給常量起一個名字，就是符號常量

// 定義語法：
// #define(宏命令，固定開頭) 標識符(名稱，字母建議全部大寫) 常量(常量值)
// 例：#define FAT_BMI 28
#include <iostream>
#include <windows.h>
using namespace std;
#define FAT_BMI 28
#define J2C_RATE 4.19 // 焦耳轉卡路里的比率
// 符號常量：#define 名稱(標識符) 常量值，符號常量的定義不用使用分號結尾
int main()
{
    // 使用符號常量的語句，就是正常的代碼了，要寫在main函數中
    // 如何使用：使用符號常量，直接用他的名字就可以

    // 解決中文亂碼
    // 方式1.引入windows.h庫，如何引入SetConsoleOutputCP(CP_UTF8);進入main就好，不會額外輸出內容
    // 方式2.system("chcp 65001");，但會額外輸出Active code page: 65001
    SetConsoleOutputCP(CP_UTF8);
    //system("chcp 65001");
    cout << FAT_BMI << endl;
    cout << "焦耳轉卡路里需要除以: " << J2C_RATE<< endl;
    return 0;
}

/*總結
 *1.什麼是符號常量?有什麼作用?
 *符號常量是指使用標識符命名的常量
 *可以基於其標識符(名稱)重複使用常量值，無須再次書寫
 *2.符號常量的使用語法
 *#define 標識符(名稱) 常量
 *3.符號常量的使用細節
 *定義在代碼頭部，同時：先定義後使用
 *符號常量名是標識符，符合字母、數字、下划線組合的要求且數字不可開頭
 *字母建議全部大寫(和後續學的變亮做區別)
 */
// 解決中文亂碼
// 方式1.引入windows.h庫，引入SetConsoleOutputCP(CP_UTF8);進入main就好，不會額外輸出內容
// 方式2.system("chcp 65001");，但會額外輸出Active code page: 65001