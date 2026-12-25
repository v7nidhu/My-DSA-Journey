#include <bits/stdc++.h>
using namespace std;

// -------SET-----------

void explainSet(){
    set<int>st;
    st.insert(1); //{1}
    st.emplace(2); //{1,2}
    st.insert(2); //{1,2}
    st.insert(4); //{1,2,4}
    st.insert(3); //{1,2,3,4}

    //begin,end,rbegin,rend,size,swap,empty same as vector

    //{1,2,3,4,5}
    auto it =st.find(3); //returns itr pointing to 3
    auto itr =st.find(6); //returns st.end()
    st.erase(5); //takes log time

    int cnt=st.count(1); //1 (always 1 or 0 in set)

    //same as in vector--- to be studied
    auto ita=st.lower_bound(2);
    auto itb=st.upper_bound(3);
}

// -------MULTISET-----------

void explainMultiSet(){
    multiset<int>ms;
    ms.insert(1); //{1}
    ms.insert(1); //{1,1}
    ms.insert(1); //{1,1,1}

    ms.erase(1);//erases all 1's
    int cnt=ms.count(1); 
    cout<<cnt;

    ms.erase(ms.find(1));

    // rest all functions are same as set 
}

// -------UNORDERED_SET-----------

void explainUnorderedSet(){
    unordered_set<int>st;

    /* Lower bound and upper bound function does not works
    Rest all functions are same as above
    It does not stores in any particular order
    It has a better complexity than set in most cases, except some when collision happens*/
}

int main(){
    explainSet();
    explainMultiSet();
    explainUnorderedSet();
    return 0;
}