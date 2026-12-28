// You are given an integer n. You need to check if the number is a perfect number or not. Return true if it is a perfect number, otherwise, return false.

// A perfect number is a number whose proper divisors (excluding the number itself) add up to the number itself.
#include <iostream>
using namespace std;

    bool checkPerfectNumber(int n) {
        if(n <= 1) return false;
        int sum_pd = 1;

        for(int i = 2; i <= n/i; i++) {
            if(n % i == 0) {
                sum_pd += i;

                if(i != n/i) {
                    sum_pd += n/i;
                }
            }
        }

        return sum_pd == n;
    }

int main()
{
    int n;
    cout<<"Enter a number:";
    cin>>n;
    int r;
    r=checkPerfectNumber(n);
    cout<<r;
    return 0;
}