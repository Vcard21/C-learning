//
// Created by mike5 on 2026/12/4.
//


// 雙目運算符，用於對兩個數據進行比較(大、小、相等)，得到bool結果
// 須注意，對於C語言風格字符串的比較方式是不同的，需要使用strcmp函數，需先導入#include"cstring"
#include <iostream>
#include"cstring"
using namespace std;
int main () {
    // ==相等、!=不等於、<小於、>大於、<=小於等於、>=大於等於
    // 0 = false, 1 = true
    int num1 = 3;
    int num2 = 5;
    bool r1 = num1 == num2;
    bool r2 = num1 != num2;
    cout << "num1 == num2:" << r1<<endl;
    cout << "num1 != num2:" << r2<<endl;

    cout << "3<5:" << (3<5) << endl;
    cout << "3>5:" << (3>5) << endl;
    cout << "3<=5:" << (3<=5) << endl;
    cout << "3>=5:" << (3>=5) << endl;

    // 字符串的比較
    // c語言風格字符串char s[]、char *s "hello",strcmp()
    // c語言風格字符串直接應用比較運算符，比較的是內存路徑，而不是內容。
    char s1[] = "hello";
    char *s2 = "hello";
    cout << "s1 == s2: " << (s1 == s2) << endl;

    // strcmp進行比較，注意!!，0表示相等，-1表示s1<s2，1表示s1>s2
    cout << "s1 == s2:" << strcmp(s1,s2) << endl;
    char s3[] = "a";
    char *s4 = "b";
    cout <<"s3 和 s4的比較結果是"<< strcmp(s3,s4) << endl;

    cout <<"字符串字面量型態，c是否大於a:"<<strcmp("c","a")<<endl;

    // c++風格字符串，string類型都是c++風格
    // 在比較中只要有一個c++風格字符串，都可以用比較運算符了
    string s5 = "a";
    char s6[] = "a";
    cout <<"s5 是否等於s6:"<< (s5 == s6) << endl;

     // 內容和路徑的比較是不同的
    return 0;
}
