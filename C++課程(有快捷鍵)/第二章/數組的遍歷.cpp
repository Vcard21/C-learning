//
// Created by mike5 on 2026/12/17.
//

#include <iostream>
using namespace std;
/*獲取數組長度:sizeof(數組對象)/sizeof(數組某元素)
 *高級for循環獲取數組每個元素:
 *for(元素類型 臨時變數:數組變數)
 *{
 *  臨時變數即數組元素
 *}
 */
int main() {

    int arr[] = {1,2,3,4,5};
    // while loop
    int i = 0; // 控制因子(循環執中作為下標)從0開始
    while (i < sizeof(arr)/sizeof(arr[0])) {
        cout <<"while loop content:" << arr[i] << endl;
        i++;
        cout <<"sizeof(arr)/sizeof(arr[0]):" << sizeof(arr[0]) << endl;
    }

    // for loop
    for (int i = 0; i < sizeof(arr)/sizeof(arr[0]); i++) {
        cout <<"for loop content:" << arr[i] << endl;
    }

    // for的高級寫法
    for (int element:arr) {
        cout <<"高級for循環內容:"<< element << endl;
    }
    return 0;
}