#include <bits/stdc++.h>
using namespace std;
vector<char> frequencySort(string& s) {
    map<char, int> freq;
    for (int i = 0; i < s.size(); i++) {
        freq[s[i]]++;
    }
    vector<char> ans;
    for (auto it : freq) {
        ans.push_back(it.first);
    }
    sort(ans.begin(), ans.end(), [&](char a, char b) {
        if (freq[a] == freq[b]) {
            return a < b;
        }
        return freq[a] > freq[b];
    });
    return ans;
}
int main() {
    string s;
    cin >> s;
    vector<char> result = frequencySort(s);
    for (char ch : result) {
        cout << ch << " ";
    }
    return 0;
}