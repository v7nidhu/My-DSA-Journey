#include<iostream>
using namespace std;
#define INT_MAX 2147483647
#define INT_MIN -2147483647

class Solution {
public:
    int reverse(int x) {
        int revn = 0;

        while(x != 0) {
            int last_dig;
            last_dig = x % 10;
            x = x / 10;

            if(revn > INT_MAX/10 || (revn == INT_MAX/10 && last_dig > 7))
                return 0;

            if(revn < INT_MIN/10 || (revn == INT_MIN/10 && last_dig < -8))
                return 0;

            revn = revn * 10 + last_dig;
        }

        return revn;
    }
};

int main()
{
    Solution s;
    int x;
    cin>>x;
    cout<<s.reverse(x);
    return 0;
}
