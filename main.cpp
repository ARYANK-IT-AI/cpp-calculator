#include <iostream>
using namespace std;

int main () {
    int op;
    float a,b;
    
    cout << "1.Addition\n 2.Substraction\n 3.Multiplication\n 4.Division\n";
    cout << "Enter the operation you want to perform in number 1 to 4 respectively :";
    cin >> op;
    cout << "Enter 1st number :";
    cin >> a;
    cout << "enter 2nd number :";
    cin >> b;
    
    switch (op) {
        case 1 : cout << "sum = " << a + b;
        break;
        case 2 : cout << "sub = " << a - b;
        break;
        case 3 : cout << "mul = " << a * b;
        break;
        case 4 : cout << "div = " << a / b;
        break;
        
        default : cout << "Invalid Input";
    }
}
