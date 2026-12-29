#include <bits/stdc++.h>
using namespace std;

int mostFrequentElement(vector<int>& nums) {
    int n = nums.size();
    int maxi = 0;
    int ans = 0;
    for(int i = 0; i < n; i++) {
        maxi = max(maxi, nums[i]);
    }
    vector<int> hash(maxi + 1, 0);
    for(int i = 0; i < n; i++) {
        hash[nums[i]]++;
    }
    int maxFreq = 0;
    for(int i = 0; i <= maxi; i++) {
        if(hash[i] > maxFreq) {
            maxFreq = hash[i];
            ans = i;
        }
    }
    return ans;
}
int main() {
    int n;
    cout << "Enter array size: ";
    cin >> n;
    vector<int> nums(n);
    cout << "Enter array elements: "<<endl;
    for(int i = 0; i < n; i++) {
        cin >> nums[i];
    }
    cout << "Most frequent element: "<< mostFrequentElement(nums);
    return 0;
}