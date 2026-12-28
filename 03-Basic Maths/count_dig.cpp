#include <iostream>
#include <cmath>
using namespace std;

void dig(int n){
    int count =0;
    while(n>0){
        n=n/10;
        count+=1;
    }
    cout<<count;
}

void loga(int n){
    int cnt=(int)log10(n)+1;
    cout<<cnt;
}

int main()
{
    int n;
    int l;
    cout<<"Enter a number:";
    cin>>n;
    // dig(n);
    loga(n);
    return 0;
}