#include <bits/stdc++.h>
using namespace std;

//------MAP--------

void explainMap(){
    map<int,int>mpp;
    map<int,pair<int,int>>mpa;
    map<pair<int,int>,int>mpb;

    mpp[1]=2;

    mpa.insert({3, {1, 2}}); // {3,{1,2}}

    mpp.insert({2,4}); // {2,4}

    mpb[{2,3}]=10;

    /*
    mpp:
    {
        {1,2}
        {2,4}
    }
    */

    for (auto it:mpp){
        cout<<it.first<<" "<<it.second<<endl;
    }

    cout<<mpp[1]; // 2
    cout<<mpp[5]; // 0 (default value)

    auto it=mpp.find(3);

    if(it != mpp.end()){
        cout<<it->first;
    }

    auto it1=mpp.lower_bound(2);
    auto it2=mpp.upper_bound(3);
}

//------MULTIMAP--------

void explainMultimap(){
    multimap<int,int>mmp;
    /*Everything same as map,only it can store multiple keys
    Only mpp[key] cant be used here.*/
}

//------UNORDERED_MAP--------

void explainUnorderedMap(){
    unordered_multimap<int,int>mmp;
    // Same as set and unordered set difference
}

int main(){
    explainMap();
    explainMultimap();
    explainUnorderedMap();
    return 0;
}