#include <iostream>
using namespace std;

int main() {

    long long n;
    cout<<"Enter the positive integer: ";
    cin>>n;

    if(n<0){
        cout<<"Please,Enter positive integer.";
    }

    long long sum = 0;
    for(long long i = 1; i<=n; i++){
        sum+=i;
    }
      cout<<"Sum 1.."<<n<<": "<<sum<<" | ";

      long long Digit = 0;
      long long digitSum = 0;

      while(n>0){
        digitSum+=n%10;
        Digit++;
        n/=10;
      }

      cout<<"Digit: "<<Digit<<" | "<<"Digit Sum: "<<digitSum<<endl;

    return 0;
}