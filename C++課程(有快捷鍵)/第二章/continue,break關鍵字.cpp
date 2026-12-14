//
// Created by mike5 on 2026/12/12.
//

// continue:跳過本次進入下一次
// break:直接結束循環
#include <iostream>
using namespace std;
int main ()
{
    // for (int i = 0; i<=20 ; i++)
    // {
    //     if (i%2 == 0)
    //     {
    //         continue; // 跳過本次循環
    //     }
    //     cout << i << endl;
    // }
    for (int num = 1; num <=5; num++) {
        int i = 1;
        while (i <=20)
        {
            if (i % 2 ==0) {
                i++;
                continue;
            }
            cout << i << endl;
            i++;

        }
    }


    // 通過for循環輸出1到20的數字
    // for (int i = 1; true; i++)
    // {
    //     cout << i << endl;
    //     if (i ==20)
    //     {
    //         break;
    //     }
    // }
    return 0;
}

/*1.continue的作用是:中斷所在循環的當次執行，直接進入下一次
 *2.break的作用是:直接結束所在的循環
 *3.注意事項:
 *continue和break，在for和while循環中作用一致
 *在嵌套循環中，只能作用在所在的循環上，無法對上層循環起作用
 */