#include<iostream>
using namespace std;

void dig(int n){
    int cnt=0;
    while(n>0){
        int last_dig;
        last_dig= n%10;
        if ((last_dig%2)!=0){
            cnt+=1;
        }
        n=n/10;
    }
    cout<<cnt;
}

int main()
{
    int n;
    cout<<"Enter a number:";
    cin>>n;
    dig(n);
    return 0;
}