//
// Created by mike5 on 2026/12/17.
//


// 須注意，C風格字符串也就是字符數組，例如"hello"字符數組可能共5個，但是實際上有6個，因為有新增一個/0
// 這個反協槓0是代表結束字符
#include <iostream>
using namespace std;
int main() {
    "hello";
    char s[] = "hello";
    cout << s[0]<< endl;
    cout << s[1]<< endl;
    cout << s[2]<< endl;
    cout << s[3]<< endl;
    cout << s[4]<< endl;
    cout << s[5]<< endl; // 此為反協槓0，輸出後的結果是亂碼，因為無法正常顯示

    cout << sizeof(s) << endl; // 總共不是5，而是6

    for (char i:s) {
        cout << i;
    }
    return 0;
}

/* 總結
 * 1.字面量和char s[] = "hello"形式定義的c語言風格字符串，其存儲本質就是字符數組
 * "hello";
 * char s[] = "hello";
 * 上述兩者就等於 char s[] = {'h','e','l','l','o','\0'};
 *
 * 2. 字符串在存儲時，會自動在數組最後添加'\0'(空字符)做為結束標記
 * 3.理解這個知識點將有助於學習數組和指針相關應用
 * 4.這種規律不是用中文(ASCII無法表示),中文請使用string類型，不要使用char數組
 */