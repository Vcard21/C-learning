//
// Created by mike5 on 2026/12/23.
//

// 作用用戶自定義數據類型，結構體是支持數組模式的
#include <iostream>
using namespace std;
int main() {

    struct Student {
        string name;
        int age;
        string gender;
    };

    struct Student arr[3]; // 結構體數組對象的聲明
    arr[0] = {"周杰倫",11,"男"};
    arr[1] = {"周杰倫",11,"男"};
    arr[2] = {"周杰倫",11,"男"};

    for (int i =0;i<3;i++) {
        cout <<"當前下標"<<i<<arr[i].name << endl;
        cout <<"當前下標"<<i<<arr[i].age << endl;
        cout <<"當前下標"<<i<<arr[i].gender<< endl;
    }
    // 數組的聲明和賦值同步寫法
    struct Student arr2[2] =
    {
        {"蔡依玲2",11,"女"},
{"周杰倫2",11,"男"}
    };
    for (int i = 0; i <2; i++) {
        cout <<"結構體數組2的下標"<<i <<"的name:" << arr2[i].name << endl;
        cout <<"結構體數組2的下標"<<i <<"的age:" << arr2[i].age << endl;
        cout <<"結構體數組2的下標"<<i <<"的gender:" << arr2[i].gender << endl;
    }

    return 0;
}