//
// Created by mike5 on 2026/12/12.
//
// 在{}內部聲明的變數，只能在目前{}內被訪問，目前{}外無法被訪問
#include <iostream>
using namespace std;
int main()
{
// int num1= 10;
//     if (1)
//     {
//         int num2 =100;
//         num1 += 1;
//     }
//     cout << num1 <<endl;
//     cout << num2 <<endl; // 無法被外面{}訪問
    int i;
    for (int i =0; i<5;i++)
    {
        cout << i << endl;
    }
    cout << i << endl;
    return 0;
}