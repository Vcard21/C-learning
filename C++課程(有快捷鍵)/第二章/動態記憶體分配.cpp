//
// Created by mike5 on 2026/12/19.
//

// 動態記憶體分配:由工程師手動進行記憶體的分配，記憶體的釋放等管理操作
// c++代碼中，變數、數組等對象的創建是由C++自動分配記憶體的，稱之為(自動)靜態記憶體分配
// 靜態記憶體分配，是不會進行記憶體的自動清理的(無垃圾回收機制)，我們需要手動管理，即手動分配，用完清理
// new運算符用於申請並分配空間，並提供指向該空間的指針(地址)，基本語法:new type(普通變數)、new type[n](數組)
// delete運算符用於釋放記憶體，僅可用於new運算符申請的記憶體區域
#include <iostream>
using namespace std;
/* new 類型、new 類型[n]
 * delete 指針、delete[] 指針
 */
int main() {
 int *p = new int;
 *p = 10;
 cout << "new申請的4字節空間內，存放的是:" << *p << endl;

 delete p;

 int num = 10;

 // cout << num << endl;
 // delete &num;  示範代碼，表示delete只能刪除new新增的

 int  *p_arr = new int[5]; // 申請5元素可以存放int類型的數組空間
 // p_arr的地址就是數組空間的記憶體區域的開頭(第一個元素的位置)
 p_arr[0] = 10; // 等同於 *p_arr = 10;
 p_arr[1] = 20; // 等同於 *(p_arr+1) = 10;
 p_arr[2] = 30;
 p_arr[3] = 40;
 p_arr[4] = 50;

 cout <<"數組的第一個元素是:" << p_arr[0] <<endl;
 cout <<"數組的第二個元素是:" << p_arr[1] <<endl;
 cout <<"數組的第三個元素是:" << p_arr[2] <<endl;
 cout <<"數組的第四個元素是:" << p_arr[3] <<endl;
 cout <<"數組的第五個元素是:" << p_arr[4] <<endl;

 delete [] p_arr; // 刪除時需要加入數組的中框
 return 0;
}
/* 手動管理方式:
 * new 運算符申請空間，提供該空間的指針(地址)
 * delete運算符申請的空間，僅用於new申請的空間
 * 建議:寫完new後立刻寫delete，然後再寫業務邏輯代碼
 * 優勢:手動控制內存，避免內存空間浪費
 * 劣勢:考驗工程師水平，用的好效率高，用不好有反效果
 */