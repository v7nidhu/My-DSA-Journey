#include<bits/stdc++.h>
using namespace std;

bool rotateString(string s, string goal) {
    if(s.size() != goal.size()) return false;
    string temp = s + s;
    if(temp.find(goal) != string::npos) {
        return true;
    }
    return false;
}
int main() {
    string s, goal;
    cout << "Enter first string: ";
    cin >> s;
    cout << "Enter goal string: ";
    cin >> goal;
    if(rotateString(s, goal)) {
        cout << "true";
    }
    else {
        cout << "false";
    }
    return 0;
}