#include <iostream>
#include<string>
using namespace std;
bool dig(int n){
    int original=n;
    int rev_n = 0;
    while (n > 0){
        int last_dig;
        last_dig = n % 10;
        n = n / 10;
        rev_n = rev_n * 10 + last_dig;
    }
    if (original==rev_n){
        return true;
    }
    else{
        return false;
    }
}

bool fword(string &s) {
    int left = 0;
    int right = s.length() - 1;
    while (left < right) {
        if (s[left] != s[right]) {
            return false;
        }
        left++;
        right--;
    }
    return true;
}

int main()
{
    int n;
    cout << "Enter a number:";
    cin >> n;
    string wrd;
    cout<<"Enter a word";
    cin>>wrd;
    cout<<dig(n);
    cout<<fword(wrd);
    return 0;
}