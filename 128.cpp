#include <iostream>
#include <string>
using namespace std;

// 引用交换
void swap(int& x, int& y) {
    int temp = x;
    x = y;
    y = temp;
}

// 重载交换（此处可与引用版本逻辑一致，也可根据需求调整）
void swap(int* x, int* y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    int x, y;
    cin >> x >> y;
    cout << "Before swap: x=" << x << ", y=" << y << endl;
    swap(x, y); // 调用引用版本
    cout << "After swap: x=" << x << ", y=" << y << endl;
    return 0;
}
