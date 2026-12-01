#include <iostream>
using namespace std;

int main()
{

    double x;
    cout << "Enter first number: ";
    cin >> x;

     char ch;
    cout << "Enter the operators: ";
    cin >> ch;
    
    double y;
    cout << "Enter first number: ";
    cin >> y;

    switch (ch)
    {
    case '+':
        cout << (x + y) << "\n";
        break;
    case '-':
        cout << (x - y) << "\n";
        break;
    case '*':
        cout << x * y << "\n";
        break;
    case '/':
        if (y == 0)
        {
            cout << "Division by zero is not defined" << "\n";
        }
        else
            cout << (x / y) << "\n";
        break;

    default:
        cout << "Invalid Choice" << "\n";
        break;
    }
    

    return 0;
}