#include <bits/stdc++.h>
using namespace std;

int secondHighOccElem(vector<int>& nums) {
    int n = nums.size();
    int maxi = 0;
    for(int i = 0; i < n; i++) {
        maxi = max(maxi, nums[i]);
    }
    vector<int> hash(maxi + 1, 0);
    for(int i = 0; i < n; i++) {
        hash[nums[i]]++;
    }
    int maxFreq = 0;
    for(int i = 0; i <= maxi; i++) {
        maxFreq = max(maxFreq, hash[i]);
    }
    int secondMaxFreq = 0;
    for(int i = 0; i <= maxi; i++) {
        if(hash[i] < maxFreq && hash[i] > secondMaxFreq) {
            secondMaxFreq = hash[i];
        }
    }
    int ans = -1;
    for(int i = 0; i <= maxi; i++) {
        if(hash[i] == secondMaxFreq && secondMaxFreq > 0) {
            ans = i;
            break;
        }
    }
    return ans;
}
int main() {
    int n;
    cin >> n;
    vector<int> nums(n);
    for(int i = 0; i < n; i++) {
        cin >> nums[i];
    }
    cout << secondHighOccElem(nums);
    return 0;
}