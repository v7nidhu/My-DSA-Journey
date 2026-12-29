#include <bits/stdc++.h>
using namespace std;
bool palindromeCheck(string& s) {
    int left = 0;
    int right = s.size() - 1;
    while (left < right) {
        if (s[left] != s[right]) {
            return false;
        }
        left++;
        right--;
    }
    return true;
    }


// for a phrase:
bool isPalindrome(string s) {
    int left = 0;
    int right = s.size() - 1;
    while (left < right) {
        if (!isalnum(s[left])) { 
            left++;
        }
        else if (!isalnum(s[right])) {
            right--;
        }
        else {
            if (tolower(s[left]) != tolower(s[right])) {
                return false;
            }
            left++;
            right--;
        }
    }
    return true;
}

int main() {
    string s;
    cout << "Enter string: ";
    cin >> s;
    palindromeCheck(s);
    cout << "Reversed string: " << s;
    return 0;
}   