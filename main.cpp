#include <bits/stdc++.h>
using namespace std;

int main()
{
    string operation;
    int num1, num2;

    cout << "Operation(Add,Sub,Mul,Div,Bwl,Bwr,And,Or,Xor)\n";
    cin >> operation;

    cout << "Enter Num 1 and Num 2\n";
    cin >> num1 >> num2;

    if (operation == "Add")
        cout << num1 + num2;
    else if (operation == "Sub")
        cout << num1 - num2;
    else if (operation == "Mul")
        cout << num1 * num2;
    else if (operation == "Div")
        cout << num1 / num2;
    else if (operation == "Bwl")
        cout << (num1 << num2);
    else if (operation == "Bwr")
        cout << (num1 >> num2);
    else if (operation == "And")
        cout << (num1 & num2);
    else if (operation == "Or")
        cout << (num1 | num2);
    else if (operation == "Xor")
        cout << (num1 ^ num2);
    else
        cout << "Incorrect Input";

    return 0;
}

