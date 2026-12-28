#include <iostream>
using namespace std;

bool isArmstrong(int n) {
    int original = n;
    int temp = n;
    int cnt = 0;
    int sum = 0;
    if (n == 0) {
        return true;
    }
    while (temp > 0) {
        cnt++;
        temp = temp / 10;
    }
    while (n > 0) {
        int last_dig = n % 10;
        n = n / 10;
        int power = 1;
        for (int i = 1; i <= cnt; i++) {
            power = power * last_dig;
        }
        sum += power;
    }
    return sum == original;
}
int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    if (isArmstrong(n)) {
        cout << "Armstrong Number";
    }
    else {
        cout << "Not an Armstrong Number";
    }
    return 0;
}