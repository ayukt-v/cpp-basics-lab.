#include <iostream>
using namespace std;

int main()
{

    int n;
    cout << "Enter the integer: ";
    cin >> n;

    if (n > 0)
    {
        cout << "Sign: Positive";

        if (n % 2 == 0)
        {
            cout << " | Parity:Even" << endl;
        }
        else
        {
            cout << " | Parity:Odd" << endl;
        }
    }

    else if (n < 0)
    {
        cout << "Sign: Negative";
        if (n % 2 == 0)
        {
            cout << " | Parity:Even" << endl;
        }
        else
        {
            cout << " | Parity:Odd" << endl;
        }
    }

    else
    {

        cout << "Sign: Nothing(Number is 0)" << " | Parity:Even"<<endl;
    }

    return 0;
}