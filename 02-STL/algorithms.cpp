
#include <bits/stdc++.h>
using namespace std;

bool comp(pair<int,int>p1,pair<int,int>p2){
    if(p1.second<p2.second) return true;
    if(p1.second>p2.second) return false;
    // else they are same

    if(p1.first>p2.first) return true;
    return false;
}


void explainAlgorithms(){
    int a[4]={1,5,3,2};
    sort(a,a+4);
    // sort(v.begin(),v.end());  FOR VECTOR
    sort(a+2,a+4);
    sort(a,a+4,greater<int>());

    // FOR CUSTOM ORDER
    pair<int,int> p[3]={{1,2},{2,1},{4,1}};
    // Sort it acc to second element of pair
    // if second element is same then sort acc to first element but in descending order

    sort(p,p+3,comp);

    int n=7;
    int cnt1=__builtin_popcount(n);

    long long l=165786578687LL;
    int cnt2=__builtin_popcountll(l);

    string s="123";
    do{
        cout<<s<<endl;
    }while (next_permutation(s.begin(),s.end()));

    int maxi=*max_element(a,a+4);
}

int main(){
    explainAlgorithms();
    return 0;
}
