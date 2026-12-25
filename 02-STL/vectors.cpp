#include <bits/stdc++.h>
using namespace std;

void explainVector(){
    vector<int>v;

    v.push_back(1);
    v.emplace_back(2); // FASTER

    vector<pair<int,int>>vec;

    vec.push_back({1,2});
    vec.emplace_back(1,2);

    vector <int> n(5,100); // {100,100,100,100,100}
    vector <int> m(5); // {0,0,0,0,0}

    vector <int>v1(5,20);  // {20,20,20,20,20}
    vector <int>v2(v1);  // {20,20,20,20,20}

    vector<int> :: iterator it=v.begin(); // points to mem add of 1st element
    cout<<*it<<endl; // access element from mem address
    it++; 

    for(vector<int>::iterator it = v.begin(); it != v.end(); it++){
    cout << *it << " ";
    }

        // vector<int>::iterator it=v.end();  ---> mem add after last element
    // vector<int>::iterator it=v.rend();    ---> rev of end
    // vector<int>::iterator it=v.rbegin();   ---> rev of begin

    cout<<v[0]<<" "<<v.at(0);
    cout<<v.back()<<" "; //last element

    //--------ITERATOR-------

    for(vector<int>::iterator it = v.begin(); it != v.end(); it++){
    cout << *it << " ";
    }

    for(auto it = v.begin(); it != v.end(); it++){
    cout << *it << " ";
    }

    for(auto it :v){
    cout << it << " ";
    }

    // --------VECTOR DELETION & INSERTION--------

    // {10,20,12,13}
    v.erase(v.begin()+1); //{10,12,13}

    // {10,20,30,40,50}
    v.erase(v.begin()+2,v.begin()+4); //{10,20,50}  [start,end)

    // Insert Function 
    vector <int> c(2,100); //{100,100}
    c.insert(c.begin(),300); //{300,100,100}
    c.insert(c.begin()+1,2,10); //{300,10,10,100,100}

    vector <int> copy(2,50); //{50,50}
    c.insert(c.begin(),copy.begin(),copy.end()); //{50,50,300,10,10,100,100 }

    //{10,20}
    cout<<v.size(); //2
    //{10,20}
    v.pop_back(); //{10}
    // v1 -> {10,20}
    // v2 -> {30,40}
    // v1.swap(v2); --> v1: {30,40}, v2:{10,20}

    v.clear(); //erases entire vector
    cout<<v.empty(); //gives t/f

}

int main(){
    explainVector();
    return 0;
}