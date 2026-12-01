#include <iostream>
#include <cmath>
using namespace std;

int main(){

    int a;
    cout<<"Enter Length(a): ";
    cin>>a;
     int b;
    cout<<"Enter Length(b): ";
    cin>>b;
 
    // Area.
    int area = a*b;
    // Perimeter.
    int perimeter = 2*(a+b);
    // Printing both.
    cout<<"Area: "<<area<<" | "<<"Perimeter: "<<perimeter<<"\n";

    // The diaginal length
    double diagonal = sqrt(pow(a, 2) + pow(b, 2));
    // The exact diagonal length as a double.
    cout<<"Diagonal: "<<diagonal<<"\n";

    // Swapping the values of a and b.
    int temp = a;
    a=b;
    b=temp;

    // Print after swapping.
    cout<<"After Swap: "<<"a = "<<a<<", "<<"b = "<<b<<"\n";

    








    return 0;
}