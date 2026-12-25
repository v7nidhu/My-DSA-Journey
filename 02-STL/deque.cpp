#include <bits/stdc++.h>
using namespace std;

void explainDeque(){
    deque<int> dq;
    dq.push_back(2); //{2}
    dq.emplace_back(4); //{2,4}

    dq.push_front(5); //{5,2,4}
    dq.emplace_front(7); //{7,5,2,4}

    // rest functions are same as vector:
    // bein , end, rbegin, rend, clear, size, swap

}

int main(){
    explainDeque();
    return 0;
}