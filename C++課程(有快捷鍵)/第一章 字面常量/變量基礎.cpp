//
// Created by mike5 on 2026/11/23.
//

/* 變量：在程序運行時，能儲存計算結果或能表示值的抽象概念
 * 簡單的說，變量就是在程序運行時，紀錄數據用的
 */

// 1.先有變量，稱之為變量的聲明。2.存入數據，稱之為變量的賦值
// 1.變量的聲明，語法：變量類型 變量名;，例：int num;
// 2.變量的賦值，語法：變量名 = 變量值;，例：num = 10;
/*常見的變量類型：
 *int
 *float
 *char
 *string
 */
#include <iostream>
#include <windows.h>
using namespace std;

int main(){
    SetConsoleOutputCP(CP_UTF8);
    // 1.變量的聲明(定義),變量類型 變量名;
    int age; // 整型的變量聲明
    float height; // 實型的變量聲明
    char gender; // 字符型變量聲明
    string name; // 字符串型變量聲明
    // 2.變量的賦值,變量名 = 變量值;

    age = 21;
    height = 180.5;
    gender = 'M';
    name = "小明";
    // 3.變量的使用(取值),直接使用變量名稱即可
    cout << name << "的年紀:" << age <<endl;
    cout << name << "的性別:" << gender <<endl;
    cout << name << "的身高:" << height <<endl;
  return 0;
}
/*總結
 *1.什麼是變量,有什麼作用
 *變量可以在程序運行過程中記錄數據
 *變量可以被重複使用
 *2.變量的定義(聲明)和賦值語法
 *變量聲明:變量類型 變量名;
 *變量賦值:變量名 = 變量值;
 *3.常見的類型
 *int
 *float
 *char
 *string
 */