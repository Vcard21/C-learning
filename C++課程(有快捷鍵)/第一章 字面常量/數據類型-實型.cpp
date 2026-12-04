//
// Created by mike5 on 2026/11/24.
//

/* float 有效位數(6~7)，字節數4，單精度浮點數
 * double 有效位數(15~16)字節數8，雙精度浮點數
 * long double 有效位數(18~19)字節數16，多(長)精度浮點數
 * 注意! 實型數據沒有signed和unsigned，默認全部有符號，且有效位數僅供參考
 * double和long double的有效位數僅供參考，ANSI C標準要求它們最少實現8字節
 * 具體有效範圍取決於所用編譯器對標準的實現
 */
#include <iostream>
#include<windows.h>
using namespace std;
int main() {
    SetConsoleOutputCP(CP_UTF8);
    // float單精度浮點數，4字節，6~7位的有效輸出
    // 從以下num1,num2就可以看出，float的有效位數:整數位、小數點、小數位，只到第6或7位
    float num1 = 1234567890; // 輸出內容:   1234567936.000000，代表只提供了前7位的準確輸出
    float num2 = 1.234567890; // 輸出內容:            1.234568，代表也只提供7位的準確輸出
    cout << fixed ; // 設置為小數顯示
    cout.width(20); // 設置顯示的最大寬度(最大位數)
    cout << num2 <<',' << sizeof(num2) << endl;

    // double雙精度浮點數，8字節，15~16有效位
    double num3 =1234567890.1234567890;
    cout << num3 <<',' << sizeof(num3) << endl;


    // long double 長精度(多精度)浮點數，16字節，18~19有效位
    long double num4 =1234567890.1234567890;
    cout << num4 <<',' << sizeof(num4) << endl;
    // 重要！字節的確是16字節，但是輸出結果跟double一樣，所以有效位僅供參考


    return 0;
}
/*總結
* 1.實型的各種類型
* float 有效位數(6~7)，字節數4，單精度浮點數
* double 有效位數(15~16)字節數8，雙精度浮點數
* long double 有效位數(18~19)字節數16，多(長)精度浮點數
* 注意:實型不區分有無符號，全部有符號!
* 注意:有效位數為參考，具體看編譯器的標準實現
* 2.如何控制cout輸出小數格式
* cout.width(20); //設置顯示寬度
* cout << fixed;  // 設置小數顯示
*/