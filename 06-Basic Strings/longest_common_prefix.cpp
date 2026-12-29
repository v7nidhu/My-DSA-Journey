#include<bits/stdc++.h>
#include<iostream>
using namespace std;
string longestCommonPrefix(vector<string>& strs) {
    if(strs.empty()) return "";
    string ans = "";
    for(size_t i = 0; i < strs[0].size(); i++) {
        char ch = strs[0][i];
        for(size_t j = 1; j < strs.size(); j++) {
            if(i >= strs[j].size() || strs[j][i] != ch) {
                return ans;
            }
        }
        ans += ch;
    }
    return ans;
}
int main() {
    int n;
    cout << "Enter number of strings: ";
    cin >> n;
    vector<string> strs(n);
    cout << "Enter strings: ";
    for(int i = 0; i < n; i++) {
        cin >> strs[i];
    }
    string result = longestCommonPrefix(strs);
    cout << "Longest Common Prefix: " << result;
    return 0;
}