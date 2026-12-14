//
// Created by mike5 on 2026/12/10.
//

// 枚舉:本質上是一個被命名的整形常數的集合
/*在C/C++語言中他是一種基本數據類型
 *其主要作用是提高代碼的可讀性、可維護性和鍵入性
 *因為枚舉可以將一些數字或字符串符號化，以此增強程序的可讀性和可維護性
 *比如某些固定狀態的判斷，如:"春"、"夏"、"秋"、"冬"
 *公式:enum 枚舉名{ 枚舉元素1,枚舉元素2}
 *枚舉名 v1 = spring;
 *枚舉名 v2 = winter;
 *就是類型 變數 = 值
 */
#include <iostream>
using namespace std;
int main () {
    // 詢問喜歡的顏色:紅黃藍三種選一
    // enum Color {
    //     RED, // 默認是0
    //     YELLOW, // 默認是1
    //     BLUE, // 默認是2
    // };
    enum Color { // 可以自己指定數字，枚舉會自動往下
        RED = 1, // 默認是0
        YELLOW, // 默認是1
        BLUE, // 默認是2
    };
    int num;
    cout << "你喜歡什麼顏色?，1紅色、2黃色、3藍色 " << endl;
    cin >> num;
    switch (num) {
        case RED: // 本質上按0比較
            cout << "你喜歡紅色" << endl;
            break;
        case YELLOW:// 本質上按1比較
            cout << "你喜歡黃色" << endl;
            break;
        case BLUE:// 本質上按2比較
            cout << "你喜歡藍色" << endl;
            break;
        default:
            cout << "請輸出正確數字" << endl;
            break;
    }
    return 0;
}