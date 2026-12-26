//
// Created by mike5 on 2026/12/26.
//

// 函數最為一個獨立的代碼單元，可以在函數內調用其他函數。
// 這種嵌套調用關係沒有任何限制，可以根據需要無限嵌套。
#include <iostream>
using namespace std;

/* 方案有三種
 * 1.送早餐、送花、說喜歡
 * 2.送花、說喜歡、邀請一起看電腦
 * 3.邀請一起看電影、送花、說喜歡
 *
 * 用函數的思想，模擬這些動作。
 */
void send_food() {
    cout << "breakfast" << endl;
}
void send_floor() {
    cout << "floor" << endl;
}
void say_love() {
    cout <<"I like you" << endl;
}
void watch_movie() {
    cout <<"watch movie" << endl;
}

// 函數調用其他函數，
void i_like_you(int num) {
    switch (num) {
        case 1:
            send_food();
            send_floor();
            say_love();
            break;
        case 2:
            send_floor();
            say_love();
            watch_movie();
            break;
        case 3:
            watch_movie();
            send_floor();
            say_love();
            break;
        default:
            cout << "nothing" << endl;
    }
}
int main() {
    cout <<"implement case 3" << endl;
    i_like_you(3);

    cout << "implement case 2" << endl;
    i_like_you(2);

    return 0;
}