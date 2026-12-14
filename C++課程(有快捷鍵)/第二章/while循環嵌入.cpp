//
// Created by mike5 on 2026/12/11.
//
#include <iostream>
#include <random>
using namespace std;
int get_random_num(int min, int max) {
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<> dis(min,max);
    int random_number = dis(gen);
    return random_number;
}
int main() {
    bool is_continue = true;
    int times =0;
    while (is_continue) {
        cout <<"A New day,confess to mei"<<endl;

        // 每一天的流程是每一次都送三朵玫瑰花
        int i = 0; // 內層循環控制因子
        while (i < 3) {
            cout <<"send mei a rose" <<endl;
            i ++; // 內層循環控制因子的更新
        }
        cout <<"mei,I like you"<<endl;

        int num =get_random_num(1,20);
        times ++;
        if (num ==1) { // 模擬5%的機率
            // 成功
            is_continue = false;
        }
        cout <<endl;
    }
    cout <<"become couple" <<endl;
    cout << "after " << times << " times,finally" <<endl;
    return 0;
}