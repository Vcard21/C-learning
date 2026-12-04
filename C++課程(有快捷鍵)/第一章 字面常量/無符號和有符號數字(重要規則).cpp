//
// Created by mike5 on 2026/11/24.
//

/*在c++中，數字是有符號和無符號之分的
 *無符號:僅允許正數存在
 *有符號:可以允許負數存在
 */

/* [signed] int
 * [signed] short
 * [signed] long
 * [signed] long long
 * 以上都是有符號[signed]，IDE預設為有符號，所以可以正負數都可以用
 * 但以下無符號 unsigend，只能放進正數，而且因為只能放正數，所以取值範圍也不一樣
 * unsigned int
 * unsigned short
 * unsigned long
 * unsigned long long
 */
#include <iostream>
#include <windows.h>
using namespace std;
int main() {
 SetConsoleOutputCP(CP_UTF8);
 //有符號:signed(可選)
 signed int num1 = 10; //如果正負沒差，signed可寫可不寫沒差
 int num2 = -20;
 cout <<num1 << "," <<num2 << endl;
 // ,無符號:unsigned(必寫)
 unsigned int num3 = 30; // 無符號，如果只想要儲存正數unsigned必寫，必須大於等於0
 cout <<num3 <<endl;
 // long無符號
 unsigned long num4 = 50;

 // 無符號的int,short,long 有快捷寫法：u+底線+整型
 u_short num5 = 100; //等同於unsigned short
 u_int num6 = 200; //等同於unsigend int
 u_long num7 = 300; // 等同於unsigend long
 cout << num5 << "," << num6 <<"," << num7 <<endl;



 return 0;
}
/*1.無符號和有符號的涵義
 *無符號:僅正數
 *有符號:可以包含負數(默認都是有符號)
 *2.如何定義無符號整型
 *需要主動使用unsigned，如unsigned int num =1;
 *u_short,u_int,u_long是無符號short,int,long的快捷寫法
 */