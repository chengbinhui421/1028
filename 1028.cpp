#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// 内联函数
inline double square(double x) {
    return x * x;
}

// 带默认参数的函数
double power(double base, int exponent = 2) {
    double result = 1;
    for (int i = 0; i < exponent; i++) {
        result *= base;
    }
    return result;
}

// 重载函数
double calc(double a, double b, char op) {
    switch (op) {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/': 
            if (b == 0) {
                cout << "Error: divide by zero" << endl;
                return 0;
            }
            return a / b;
        default: return 0;
    }
}

int calc(int a, int b, char op) {
    switch (op) {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/': 
            if (b == 0) {
                cout << "Error: divide by zero" << endl;
                return 0;
            }
            return a / b;
        default: return 0;
    }
}

int main() {
    double num1, num2;
    char op;
    cin >> num1 >> num2 >> op;

    // 调用square、power、calc函数
    cout << "square(" << num1 << ") = " << fixed << setprecision(2) << square(num1) << endl;
    cout << "power(" << num1 << "," << num2 << ") = " << fixed << setprecision(2) << power(num1, (int)num2) << endl;
    
    if (num1 == (int)num1 && num2 == (int)num2) {
        cout << (int)num1 << op << (int)num2 << " = " << fixed << setprecision(2) << calc((int)num1, (int)num2, op) << endl;
    } else {
        cout << num1 << op << num2 << " = " << fixed << setprecision(2) << calc(num1, num2, op) << endl;
    }

    return 0;
}
