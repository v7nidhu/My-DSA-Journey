#include<iostream>
using namespace std;

int find_gcd(int n1,int n2){
    int gcd=0;
    for(int i=1;i<=min(n1,n2);i++){
        if ((n1%i)==0 and (n2%i==0)){
            gcd=i;
        }
    }
    return gcd;
}

int find_gcd_euclidean(int a,int b){
    while(a>0 and b>0){
        if (a>b) a=a%b;
        else b=b%a;
    }
    if (a==0) return b;
    return a;
}

int main()
{
    int n1,n2;
    cin>>n1>>n2;
    // cout<<find_gcd(n1,n2);
    cout<<find_gcd_euclidean(n1,n2);
    return 0;
}