#include<iostream>
#include <bits/stdc++.h>
using namespace std;

void printDivisors1(int n){
    vector<int>ls;
    // O(srqt(n))
    for(int i=1;i*i<=n;i++){
        if(n%i==0){
            ls.push_back(i);
            if((n/i)!=i){
                ls.push_back(n/i);
            }
        }
    }
    //O(n log n) , where  n is no of factors
    sort(ls.begin(),ls.end());
    // O(n) , where  n is no of factors
    for (auto it:ls){
        cout<<it<<" ";
    }
}

int main()
{
    int n;
    cin>>n;
    int s;
    cin>>s;
    printDivisors1(n);
    return 0;
}