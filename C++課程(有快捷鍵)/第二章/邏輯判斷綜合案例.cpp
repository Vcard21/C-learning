//
// Created by mike5 on 2026/12/8.
//
#include <iostream>
#include<random>
using namespace std;
/*需求
 *1.隨機數1-10
 *2.紅色或黑色
 *3.判斷
 */

int get_random_num(int min, int max)
{
        // 創建一個隨機數生成器
        random_device rd;
        mt19937 gen(rd());
        // 定義一個均勻分布的整數範圍
        uniform_int_distribution<int> dis(min,max);
        // 生成一個隨機數並輸出
        int random_number = dis(gen);
        return random_number;
}
int main() {
    // 1.隨機數
    int num = get_random_num(1,10);

    // 2.隨機顏色:字符串，紅色或黑色代表花色，注意點!!三元表達式
    // 雖然三元表達式為布爾型，但是如果像現在用0 or 1表達時，布爾型的true or false同樣為1 or 0，所以可以用此判斷
    string color = get_random_num(0,1)? "紅色":"黑色";
    // 3.如果是紅色產出紅桃或方塊，黑色的話則是黑桃或梅花
    string suit;
    if (color == "紅色") {
        suit = get_random_num(0,1)? "紅桃":"方塊";

    }else {
        suit = get_random_num(0,1)? "黑桃":"梅花";
    }
    cout << num <<":" << color <<":"<< suit <<endl;
    // 先猜數字，成功後猜顏色，再成功猜測具體花型
    int guess_num;
    cout <<"enter guess number"<<endl;
    cin >> guess_num;
    if (guess_num == num) {
        // 數字對了猜顏色
        cout << "type number 1 or 0 guess rad card or black card,1 is rad,0 is black"<< endl;
        int color_num;
        cin >> color_num;
        if ((color_num?"紅色":"黑色") == color) {
            // 說明顏色猜對了
            int suit_num;
            if (color =="紅色") {
                // 這個if是要讓我們自己知道是紅還是黑，然後再讓人猜具體花型
                cout << "guess flower,type 1 or 0,1是紅桃，0是方塊 " << endl;
                cin >> suit_num;
                if ((suit_num?"紅桃":"方塊") == suit) {
                    // 正確
                    cout << "game success"<<endl;
                }else {
                    cout << "game failure"<<endl;
                }
            }else {
                cout << "guess flower,type 1 or 0,1是黑桃,0是梅花" << endl;
                cin >> suit_num;
                if ((suit_num?"黑桃":"梅花") == suit) {
                    // 正確
                    cout << "game success"<<endl;
                }else {
                    cout << "game failure"<<endl;
                }
            }
        }else {
            // 猜錯了
            cout << "wrong answer,game over"<<endl;
        }
    }else {
        cout << "wrong answer"<<endl;
    }
    return 0;
}