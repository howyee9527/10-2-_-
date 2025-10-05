#include <bits/stdc++.h>
using namespace std;

int leap_count(int year){ 
    return year/4 - year/100 + year/400; 
    //判斷閏年計算公式，參考zerojudge d067. 格瑞哥里的煩惱 (1 行版)
}

int main(){
    int y1, y2, temp, count;
    cin >> y1 >> y2;
    //swap第一與第二個數值如果年份相減為負數
    if (y1 > y2) {
        temp = y1;
        y1 = y2;
        y2 = temp;
    }
    // 若不使用替換變數temp，可在下行使用abs()函式
    count = leap_count(y2) - leap_count(y1 - 1);
     //計算兩個年份之間的閏年數量，y1 - 1 是因為要包含y1這一年
    cout << count << endl;
    return 0;
}
