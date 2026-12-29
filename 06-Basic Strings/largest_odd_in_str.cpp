#include <bits/stdc++.h>
using namespace std;
string largestOddNumber(string s) {
    int right = s.size() - 1;
    while (right >= 0) {
        if ((s[right] - '0') % 2 != 0) {
            break;
        }
        right--;
    }
    if (right == -1) {
        return "";
    }
    int left = 0;
    while (left <= right && s[left] == '0') {
        left++;
    }
    return s.substr(left, right - left + 1);
}
int main() {
    string s;
    cout << "Enter a number: ";
    cin >> s;
    cout << "Largest odd number: " << largestOddNumber(s);
    return 0;
}