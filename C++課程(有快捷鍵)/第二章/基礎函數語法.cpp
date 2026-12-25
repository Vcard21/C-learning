//
// Created by mike5 on 2026/12/25.
//
// 返回值類型 函數名稱 (參數列表)
 // {
 // 函數體
 // ...
 // 返回值
 // }
 // 參數列表:向函數提供待處理的數據、函數名稱:函數起名、函數體:主要做事核心、返回值:提供聲明的結果值給調用者

#include <iostream>
using namespace std;
// 注意，函數是在進入點外側先寫好
int get_max(int a,int b)
{
 // 函數體
 int max; // 標記最大值
 max = a;
 if (b>max) {
  max = b;
 }
 // 對外提供結果(最大值,max變數的內容)
 // 語法:return 值;
 return max;
}

int main() {
 // 函數的使用在main函數內編寫
 // 調用函數:函數名稱(傳入參數);
 int max = get_max(3,5);
 cout << "函數的結果是:"<<max <<endl;

 int max2 = get_max(11,5);
 cout << "函數的結果是:"<<max2 <<endl;
 return 0;
}

/* 函數的基本定義和語法:
 * int get_max(int a,int b)
 * {
 * int maxl
 * max = a;
 * if (b>max)
 * {
 * max = b;
 * }
 * return max;
 * }
 * int max = get_max(3,5);
 *1.return語法執行後函數立刻結束
 *2.函數不可定義在main內部
 *
 */
