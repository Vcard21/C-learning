//
// Created by mike5 on 2026/12/23.
//

// 作為一種數據類型，結構體也是支持使用指針的
// 使用指針變數訪問結構體成員需要更換操作符號為:->
#include <iostream>
using namespace std;
int main() {


    struct Student {
        string name;
        int age;
        string gender;
    };
    // 先創建一個標準的結構體對象(靜態內存管理)
    struct Student stu = {"周杰倫",11,"男"};
    // 創建結構體的指針，指向結構體對象的地址
    struct Student *p = &stu;
    // 通過結構體指針，訪問結構體的成員，要使用的符號是:->
    cout << "結構體中成員的name:"<< p->name << endl;
    cout << "結構體中成員的age:"<< p->age << endl;
    cout << "結構體中成員的gender:"<< p->gender << endl;

    // 通過new操作符，申請結構體的空間
    struct Student *p2 = new Student{"林俊傑",21,"男"};
    cout << "結構體中成員的name:"<< p2->name << endl;
    cout << "結構體中成員的age:"<< p2->age << endl;
    cout << "結構體中成員的gender:"<< p2->gender << endl;
    delete p2;
    return 0;
}
