//
// Created by mike5 on 2026/11/24.
//

// 除了int以外其實還有
/* short(短整型)占用2字節，取值範圍:-32768~32767
 * int(整型)占用4字節，取值範圍:-2147483648~2147483647
 * long(長整型)win占用4字節、linux占用4字節(32位元)、8字節(64位元)，取值範圍4字節同上，8字節同下
 * long long(長長整型)占用8字節，取值範圍:-9,223,372,036,854,775,808~9,223,372,036,854,775,807
 */
#include<iostream>
#include<windows.h>
#define TEST 28
using namespace std;
int main() {
    SetConsoleOutputCP(CP_UTF8);
    //short ,int ,long ,long long

    short age = 21;
    cout << age << endl;
    int num  = 10;
    long num2 =20;
    long long num3 = 30;

    cout << num << num2 << num3 << endl;

    // sizeof()函數,用法:sideof(數據),會告知得到數據所占用的字節
    cout << "short變量,占用字節" << sizeof(age) <<endl;
    cout << "int變量,占用字節" << sizeof(num) <<endl;
    cout << "long變量,占用字節" << sizeof(num2) <<endl;
    cout << "long long變量,占用字節" << sizeof(num3) <<endl;

    //練習
    float height = 180.5;
    string name = "周杰倫";
    cout << "height的佔用字節是" << sizeof(height) << endl;
    cout << "string的佔用字節是" << sizeof(name) << endl;
    cout << "TEST(符號常量)的佔用字節是" << sizeof(TEST) << endl;
    return 0;

}
/*知識點1.
 *可以用sizeof()函數，裡面傳入變量去計算有多少個字節占用
 */

/*總結
 *1.整型數據的各種類型
* short(短整型)占用2字節，取值範圍:-32768~32767
* int(整型)占用4字節，取值範圍:-2147483648~2147483647
* long(長整型)win占用4字節、linux占用4字節(32位元)、8字節(64位元)，取值範圍4字節同上，8字節同下
* long long(長長整型)占用8字節，取值範圍:-9,223,372,036,854,775,808~9,223,372,036,854,775,807
*
* 2.sizeof()函數判斷占用的內存空間
*/