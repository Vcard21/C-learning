//
// Created by mike5 on 2026/11/24.
//

/*ASCII表字符分為兩類:非打印控制字符、打印字符
 *非打印控制字符:無法打印出型態，但是可以用於表示各種控制功能，如換行、製表等
 *如果要使用非打印控制字符的功能，可以使用:轉意字符的形式
*/

#include<iostream>
#include<windows.h>
using namespace std;
int main() {
    SetConsoleOutputCP(CP_UTF8);
    // 轉意字符(又稱跳脫字元):將普通的字符使用\作為開頭，將其含意進行轉換，對照得到的ASCII表的控制字符功能
    // \n換行 \t 製表符 \\表示一個反協槓本身 \' 表示單引號 \"表示雙引號
    cout << "你好呀 \n我喜歡你" << endl;
    cout << "-----------" << endl;

    // \t按照表格的形式進行對齊，效果等同於鍵盤的Tab鍵，一個\t可以補充到8個字符位
    cout << "hello\titheima" << endl;
    cout << "a\titcast" << endl;

    cout << "-----------" << endl;

    // 如果想要表示協槓，可以直接寫兩個。如果要打印單引號或雙引號，需要\" \'來轉意，是反向轉意，將單.雙引號的效果消除
    cout << "\\" << endl;

    cout << "\"" << endl;

    cout << "\'" << endl;

    return 0;
}
/*總結
 *1.什麼是轉意字符?
 *轉意字符就是ASCII中的非打印控制字符，無法打印顯示其形態，但是擁有特殊的控制功能
 */