//
// Created by mike5 on 2026/11/24.
//

// 在c++中，對於常量的類型確定遵循最小原則:
// 意思就是預設int > unsigned int > long > unsigned long > long long > unsigned long long
// 如果int 不夠用再往無符號的int找(如果是正數)，不夠再往long找，以此類推
// 小數則是 double > long double

// 按照所書寫的字面量的值，來確定類型，默認int，從小到大進行適配
// !!重要寫法!!或者按照指定後綴確定

// 在C++中，常量是可以有後綴的，具有不同功能，如：
// 10L 指定為long 類型
// 123UL 指定為unsigned long 類型

/*後綴表:
 *U -表示無符號數
 *L -整數long、浮點數long double類型
 *UL -ununsigned long類型
 *ULL -unsigned long long 類型
 *F -float 類型
 *D -double 類型
 */

#include <iostream>
#include<windows.h>

using namespace std;
int main()
{
    SetConsoleOutputCP(CP_UTF8);
    // 不帶有後綴的數字的類型確定，整數的類型最小是int，小數的類型最小是double
    cout << "10的字節數是:" << sizeof(10) << endl;
    cout << "999999999的字節數是:" << sizeof(999999999999) << endl;
    cout << "3.14的字節數是:" << sizeof(3.14) << endl;

    // 帶有後綴的
    // U無符號的意思
    // 10U; 無符號整數int

    // L是long的意思，雖然在win系統是4字節，但在linux(64位元)是8字節。要注意。
    cout << "10L的字節數是:"<< sizeof(10L) << endl;


    // F代表float
    // D代表double的意思，預設就是D，沒事不會用。
    cout << "3.14F的字節數是:" << sizeof(3.14F) << endl;
    cout << "3.14的字節數是:" << sizeof(3.14) << endl;
    return 0;
}
/* 總結
 * 1.在C++中，字面量的類型是自動確定的
 * 整數默認int，範圍不足會自動擴容，順序為:int > u_int > long > u_long > long long > u_long long
 * 浮點數默認為double，範圍不足會自動擴容到long double
 * 2.可以給字面量添加後綴，指定類型
 * U -表示無符號數
 * L -整數long、浮點數long double類型
 * UL -ununsigned long類型
 * ULL -unsigned long long 類型
 * F -float 類型
 * D -double 類型
 */