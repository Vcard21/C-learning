//
// Created by mike5 on 2026/12/23.
//

// 結構體同樣可以使用指針數組，主要用於動態內存分配，方便管理大量結構體占用的內存。
#include<iostream>
using namespace std;
int main() {

    struct Student {
        string name;
        int age = 11;
        string gender = "男";
    };
    struct Student arr1[3] = {
        {"周杰倫",},
{"林君潔"},{"王力宏"}
    };
    struct Student *p1 = arr1; // 數組的對象本質上就是地址(指向數組的第一個元素的位置)，所以不須&號

    cout << "數組的第一個元素中紀錄的name是:" << p1[0].name << endl;
    cout << "數組的第二個元素中紀錄的name是:" << p1[1].name << endl;
    cout << "數組的第三個元素中紀錄的name是:" << p1[2].name << endl;

    // 通過new操作符，自行申請結構體數組的空間(可以通過delete回收)
    struct Student *p2 = new Student[3]{{"周杰倫",},
{"林君潔"},{"王力宏"}};
    cout << "數組2的第一個元素中紀錄的name是:" << p2[0].name << endl;
    cout << "數組2的第二個元素中紀錄的name是:" << p2[1].name << endl;
    cout << "數組2的第三個元素中紀錄的name是:" << p2[2].name << endl;

    delete [] p2; // 帶上中括號是為了告示編譯器這是一個數組的空間

    return 0;
}