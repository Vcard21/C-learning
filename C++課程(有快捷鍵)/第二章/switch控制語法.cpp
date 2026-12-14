//
// Created by mike5 on 2026/12/10.
//

// 多條件判斷，使用方式基本上與if,else if 的組合使用基本一致
// 注意，switch僅做相等判斷
// 只是提供了另外一種更簡潔的寫法，判斷的變數須為常量值，類型為整形(int,short,char)和枚舉類型
// break語法可以中斷switch語法，否則向下執行其他case段(包括default)直到執行完或遇到break為止
#include <iostream>
using namespace std;
int main() {
    // 輸入數字1-7，輸出星期幾
    // int num;
    // cout <<"請輸入數字來告知星期幾(1-7)" <<endl;
    // cin >> num;
    //
    // switch (num) {
    //     case 1:
    //         cout <<"今天星期一"<<endl;
    //         break;
    //     case 2:
    //         cout <<"今天星期二"<<endl;
    //         break;
    //     case 3:
    //         cout <<"今天星期三"<<endl;
    //         break;
    //     case 4:
    //         cout <<"今天星期四"<<endl;
    //         break;
    //     case 5:
    //         cout <<"今天星期五"<<endl;
    //         break;
    //     case 6:
    //         cout <<"今天星期六"<<endl;
    //         break;
    //     case 7:
    //         cout <<"今天星期日"<<endl;
    //         break;
    //     default: // 當上述條件都不成功時才進到default，跟else一樣
    //         cout <<"請輸入正確日期"<<endl;
    //         break;
    // }
    int num;
    cout <<"請給電影打分，10 or 9是優秀，8 or 7是一般，6 or 5是普通，低於5是垃圾" <<endl;
    cin >> num;
    switch (num) {
        case 10:
        case 9:
            cout << "優秀" <<endl;
            break;
        case 8:
        case 7:
            cout <<"一般"<<endl;
            break;
        case 6:
        case 5:
            cout <<"普通"<<endl;
            break;
        case 4:
        case 3:
        case 2:
        case 1:
        case 0:
            cout << "垃圾"<<endl;
            break;
        default:
            cout << "請輸入正確數字"<<endl;


    }
     return 0;
}

/*公視
 *switch(){
 *case
 *
 *case
 *
 *case
 *
 *default
 *  }
 */