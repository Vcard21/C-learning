//
// Created by mike5 on 2026/12/23.
//

#include <iostream>
using namespace std;
int main() {
    struct Student {
        string name;
        string major_code = "003032";
        int dormitory_num = 1;
    };

    struct Student s1 = {"周杰倫"};
    struct Student s2 = {"林君潔","003001",3};
    cout << s1.name << endl;
    cout << s1.major_code << endl;
    cout << s1.dormitory_num << endl;
    cout << s2.name << endl;
    cout << s2.major_code << endl;
    cout << s2.dormitory_num << endl;
    return 0;
}