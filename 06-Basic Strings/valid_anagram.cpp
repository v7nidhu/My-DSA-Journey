#include<bits/stdc++.h>
using namespace std;

bool anagramStrings(string &s, string &t) {
    if(s.size() != t.size()) return false;
    unordered_map<char, int> freq;
    for(int i = 0; i < s.size(); i++) {
        freq[s[i]]++;
        freq[t[i]]--;
    }
    for(auto it : freq) {
        if(it.second != 0) {
            return false;
        }
    }
    return true;
}
int main() {
    string s, t;
    cout << "Enter first string: ";
    cin >> s;
    cout << "Enter second string: ";
    cin >> t;
    if(anagramStrings(s, t)) {
        cout << "true";
    }
    else {
        cout << "false";
    }
    return 0;
}