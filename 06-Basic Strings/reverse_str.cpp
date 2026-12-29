#include <bits/stdc++.h>
using namespace std;

void reverseString(vector<char>& s) {
    int left = 0;
    int right = s.size() - 1;
    while (left < right) {
        swap(s[left], s[right]);
        left++;
        right--;
    }
}
int main() {
    string str;
    cout << "Enter string: ";
    cin >> str;
    vector<char> s;
    for (char ch : str) {
        s.push_back(ch);
    }
    reverseString(s);
    cout << "Reversed string: ";
    for (char ch : s) {
        cout << ch;
    }
    return 0;
}