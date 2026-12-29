#include <bits/stdc++.h>
using namespace std;

int sumhlfreq(vector<int>& nums) {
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
    int minFreq = n;
    for(int i = 0; i <= maxi; i++) {
        if(hash[i] > 0) {
            maxFreq = max(maxFreq, hash[i]);
            minFreq = min(minFreq, hash[i]);
        }
    }
    return maxFreq + minFreq;
}
int main() {
    int n;
    cin >> n;
    vector<int> nums(n);
    for(int i = 0; i < n; i++) {
        cin >> nums[i];
    }
    cout << sumhlfreq(nums);
    return 0;
}