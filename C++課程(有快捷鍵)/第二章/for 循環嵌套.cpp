//
// Created by mike5 on 2026/12/12.
//
#include <iostream>
using namespace std;
int main() {
    // 1.對行的控制
    for (int line = 1; line <= 9; line++)
    {
        // 2.對列進行控制
        // 1x3 2x3 3x3
        // 左側操作數從1開始，到行號結束。右側操作數是固定為行號
        for (int col = 1; col <= line ; col++)
        {
            cout << col <<"x"<<line << "=" << col * line << "\t";
        }
        // 每一行之間留下換行分隔
        cout << endl;
    }


    return 0;
}