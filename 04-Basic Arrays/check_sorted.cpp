#include<iostream>
using namespace std;

bool check_sorted(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        if (arr[i] < arr[i-1]) {
            return false;
        }
    }
    return true;
}


int main()
{
    int n;
    cout<<"Size of array: "<<endl;
    cin>>n;
    int arr[n];
    cout<<"Elements of array: "<<endl;
    for(int i = 0;i<n;i++){
        cin>>arr[i];
    }
    cout<<check_sorted(arr,n);
    return 0;
}