// Return the Largest Digit in a Number
#include <iostream>
using namespace std;

int dig(int n){
    int max=0;
    while(n>0){
        int last_dig;
        last_dig=n%10;
        n=n/10;
        if (last_dig>max){
        max=last_dig;
        }
    }
    cout<<max;
    return 0;
}

int main()
{
    int n;
    cout<<"Enter a number:";
    cin>>n;
    dig(n);
    return 0;
}