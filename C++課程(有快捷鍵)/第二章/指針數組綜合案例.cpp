//
// Created by mike5 on 2026/12/22.
//

#include <iostream>
using namespace std;
int main() {
    int * pArr = new int[10]{3,5,1,11,99,66,22,2,8,6};

    int min;  // 變數用於紀錄最小值，也用於進行最小值得比較
    int min_index; // 用來記錄最小值所在的下標
    // 外層for循環，找到最小的數字
    for (int i = 0; i < 9; i++) {
        // 循環執行9次，每次都在當前選定的範圍內，找出本次的最小值並放入開頭位置
        for (int j = i ; j < 10; j++) {
            if (j == i) {
                // 在第一個元素的時候沒有值可以比較
                min = pArr[j]; // 將第一個元素記錄到min中
                min_index = j; // 將對應的下標記錄到min_index中
            }
            // 開始比較
            if (pArr[j] < min) {
                min = pArr[j];
                min_index = j;
            }
        }

        // 進行交換，將當前最小值和第一個元素(相對，第一次是0下標，第二次是1下標，以此類推)進行位置交換
        // 第一個元素的下標，用i即可
        int tmp = pArr[i]; // 將i下標元素的值，通過tmp臨時變數進行備份
        pArr[i] =  pArr[min_index];
        pArr[min_index] = tmp;
    }
    for (int i = 0; i < 10; i++) {
        cout << pArr[i] << ",";
    }

    return 0;
}
