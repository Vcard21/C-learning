//
// Created by mike5 on 2026/12/18.
//

#include<iostream>
using namespace std;
int main() {
    // int v1[2][3] = {
    //     {1,2,3},{4,5,6}
    // };
    // for (int i = 0; i < sizeof(v1)/sizeof(v1[0]); i++) {
    //     // v1[0] -> {1,2,3};
    //     // v1[1] -> {4,5,6};
    //     for (int x = 0; x < sizeof(v1[0])/sizeof(v1[0][0]) ; x++)
    //     {
    //         cout << v1[i][x] << endl;
    //     }
    // }

    int v2[2][2][3] ={
        {
            {1,2,3},{4,5,6}
        },
        {
            {7,8,9},{10,11,12}}
        };

    for (int i = 0; i<sizeof(v2)/sizeof(v2[0]); i++)
    {
            for (int x = 0; x < sizeof(v2[0])/sizeof(v2[0][0]) ; x++) {
                for (int y = 0; y < sizeof(v2[0][0])/sizeof(v2[0][0][0]) ; y++) {
                    cout << v2[i][x][y] << endl;
                }
            }
    }
    return 0;
}