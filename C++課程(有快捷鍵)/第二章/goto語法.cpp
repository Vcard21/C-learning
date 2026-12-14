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
    goto a;

    c:
    cout << "c"<<endl;
    
    d:
    cout << "d" << endl;
    return 0;
}