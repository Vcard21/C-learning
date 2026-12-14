//
// Created by mike5 on 2026/12/11.
//

/*do while循環
 *while循環:如果條件不成立，可以做到一次都不執行
 *do while循環:如果條件不成立，最少會執行一次
 *先執行一次再做判斷
 */
#include<iostream>
#include<random>
using namespace std;
int get_random_num(int min,int max) {
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<int> dis(min,max);

    int random_number = dis(gen);
    return random_number;
}
int main() {
    /*
     *需求:提供一個1-100的隨機數字，讓用戶猜測。
     *1.提供無限次猜測機會
     *2.猜錯了提示大了或小了，猜對了程序結束
     */

    // 1.先得到一個1-100的隨機數
    int num = get_random_num(1,100);
    cout << num << endl;
    // 2.讓用戶猜測
    int guess_num;
    do {
        cout << "type number"<<endl;
        cin >> guess_num;

        if (guess_num > num) {
            cout << "big then answer" << endl;
        }else if (guess_num < num) {
            cout << "small then answer" << endl;
        }else {
            cout << "right answer"<<endl;
        }
        // 上述的if 只針對第一次的情況
    }while (guess_num != num);

    return 0;
}

/*do while和while功能有相同也有不同
 *do while和while都是基於條件判斷的循環結構
 *while是:判斷>執行>判斷>執行的流程
 *do while是:執行>判斷>執行>判斷>執行的流程
 *do while 適用於需要對循環先執行的場景
 *但一般情況下do while用的並不是很多，多數使用while使用更多
 */