//
// Created by mike5 on 2026/12/22.
//

#include <iostream>
using namespace std;
int main() {

    // 示範
    int * pArr = new int[5]{1,3,5,7,9};

    // 創建新數組
    int *pNewArr = new int[7];

    // 循環新數組，埃個進行元素填充(非插入的位置，填充老數組元素，插入位置填充新元素)
    int offset = 0; // 偏移量用來控制新老數組元素的下標對照
    for (int i = 0 ; i < 7; i++) {
        if (i ==1) {
            // 走到了下標1，應當執行新元素插入
            pNewArr[i] = 11;
            offset++; // 每插入一個新元素，offset +1
            continue;
        }else if (i ==3) {
            // 走到了下標3，應當執行新元素插入
            pNewArr[i] = 66;
            offset++; // 每插入一個新元素，offset +1
            continue;
        }
        // 不是插入位置，從老數組中提取元素放入新數組中
        // 公式:老樹組的元素下標 + offset = 新數組元素下標
        // 當前循環的i是新數組的元素下標
        pNewArr[i] = pArr[i - offset];

    }
    // 收尾工作
    delete [] pArr;
    pArr = pNewArr;

    // 將新數組的內容輸出
    for (int i = 0; i<7;i++) {
        cout << pNewArr[i] << ",";
    }
    return 0;
}