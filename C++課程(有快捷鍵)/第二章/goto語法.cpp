//
// Created by mike5 on 2026/12/14.
//

#include <iostream>
using namespace std;
int main()
{
    a:
    cout <<"a" <<endl;

    b:
    cout << "b"<<endl;

    c:
    cout << "c"<<endl;

    d:
    cout << "d" << endl;

    int i =1;
    loop:
    cout << i <<endl;
    i++;
    if (i <= 10) {
        goto loop;
    }
    return 0;
}
/*1.goto語法可以實現任意跳轉，無任何條件
 *2.及於其功能僅goto就可以實現如:循環、continue、break等功能
 *3.goto語法建議:慎重使用、或者壓根不用
 */