#include<iostream>
using namespace std;

int odd_count(int arr[],int n){
    int count=0;
    for(int i=0; i<n;i++){
        if (((arr[i])%2)!=0){
            count++;
        }
    }
    return count;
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
    cout<<"Count of odd Elements: "<<odd_count(arr,n);
    return 0;
}