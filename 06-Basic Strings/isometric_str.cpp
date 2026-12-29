#include<bits/stdc++.h>
using namespace std;

bool isIsomorphic(string s, string t) {
    if(s.size() != t.size()) return false;
    unordered_map<char, char> mp1;
    unordered_map<char, char> mp2;
    for(int i = 0; i < s.size(); i++) {
        if(mp1.count(s[i]) && mp1[s[i]] != t[i])
            return false;
        if(mp2.count(t[i]) && mp2[t[i]] != s[i])
            return false;
        mp1[s[i]] = t[i];
        mp2[t[i]] = s[i];
    }
    return true;
}
int main() {
    string s, t;
    cout << "Enter first string: ";
    cin >> s;
    cout << "Enter second string: ";
    cin >> t;
    if(isIsomorphic(s, t)) {
        cout << "true";
    }
    else {
        cout << "false";
    }
    return 0;
}