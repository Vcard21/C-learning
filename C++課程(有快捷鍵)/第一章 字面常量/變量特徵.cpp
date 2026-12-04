//
// Created by mike5 on 2026/11/24.
//

// 變量的量是可以變的，所以變量的特徵就是:變量存儲的數據是可改的
#include<iostream>
#include<windows.h>
using namespace std;

int main() {
    SetConsoleOutputCP(CP_UTF8);
    int bmi; // 聲明
    bmi = 30; // 賦值
    cout <<"小明現在的BMI是:"<< bmi <<endl;

    // 再一次使用賦值語法，就可以修改變量內紀錄的值
    bmi = 26;
    cout <<"經過一個月的減肥，小明現在的BMI是:"<< bmi <<endl;

    // 進行數學計算,可以用: +,-,*,/

    bmi = bmi - 2 ;
    cout <<"又經過一個月的減肥，小明現在的BMI是:"<< bmi <<endl;


    return 0;

}

/*1.變量的特徵是
 *變量紀錄的值可以改變
 *再次執行賦值語法就可以改變值
 *2.賦值語法的邏輯是?
 *先計算等號右側得到結果，再將結果賦值給等號左側變量
 */