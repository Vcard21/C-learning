//
// Created by mike5 on 2026/12/12.
//

// for循環語法:for(循環因子初始化;條件判斷;循環因子變化語句){
//
// code;
// }
#include <iostream>
using namespace std;
int main() {
    for (int num =1; num<=10; num++) { // 基礎for循環，打印1-10的數字
        cout << num << endl;
        /*1.先初始化循環因子: int i = 1;
         *2.進行條件判斷
         *3.條件為true,執行循環體
         *4.循環體執行完後,執行循環因子變化與據
         *5.循環2、3、4,直到2結果為false結束
         */
    }

    // 打印1-20的奇數
    for (int i =1; i<=20; i+=2) {
        cout << i << endl;
    }
    // for循環()內的三個部分，可以按照需求省略
    // 條件判斷可以省略(不建議這麼做)，無限循環
    // for (int c = 0; ; ++c){
    //     cout << c << endl;
    // }

    // 循環控制因子省略
    // 就算可以省略，但是一般離不開，所以依舊不建議
    int num1 = 0;
    for (; num1 <100; num1++) {
        cout << num1 << endl;
    }

    // 循環因子的更新省略，無限循環
    for (int ii =0 ;ii < 10;) {
        cout << ii << endl;
    }
    return 0;
}