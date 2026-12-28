#include<iostream>
using namespace std;

int find_lcm(int n1, int n2) {
    int lcm = max(n1, n2);
    while (true) {
        if (lcm % n1 == 0 && lcm % n2 == 0) {
            return lcm;
        }
        lcm++;
    }
}


int main()
{
    int n1,n2;
    cin>>n1>>n2;
    cout<<find_lcm(n1,n2);
    return 0;
}