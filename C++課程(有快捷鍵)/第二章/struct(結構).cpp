//
// Created by mike5 on 2026/12/23.
//

// 是一種用戶自定義複合數據類型，可以包含不同類型的不同成員
// 基本語法:
// struct 結構體類型{成員類型1類型 成員1名稱 ,..., ..., ...}

#include <iostream>
using namespace std;
int main() {
    struct student { // 一種新的數據類型(我們自己創建的)
        string name; // 成員1，表示姓名
        int age; // 成員2 表示年齡
        string gender; // 成員3 表示性別
    };
    // 結構體變數的聲明，可以在前面帶上struct關鍵字(可以省略不寫)
    // 建議寫上，可以清晰的知道變數是自定義結構體類型的
    struct student stu; // 結構體變數
    stu ={"周杰倫",11,"男"};
    // cout << stu << endl; 結構體變數是一個整體的包裝，無法直接cout輸出
    // 需要訪問他的每一個成員進行輸出，訪問語法:結構體變數.成員名稱
    cout << stu.name << endl;
    cout << stu.age << endl;
    cout << stu.gender << endl;

    struct student stu2 = {"林俊傑",11,"男"};
    cout << stu2.name << endl;
    cout << stu2.age << endl;
    cout << stu2.gender << endl;
    return 0;
}
/* 結構體:用戶自定義數據類型，可以支持包含多個不同類型的成員。
 * 語法:
 * struct 結構體
 * {
 * 成員類型 成員名;
 * 成員類型 成員名;
 * 成員類型 成員名;
 * }
 * 雖然struct可以不寫，但為了清晰了解建議寫
 * 呼叫的語法:結構體變數.成員名稱。
 */