#include<iostream>
using namespace std;

int add(int arr[],int n){
    int sum=0;
    for(int i=0; i<n;i++){
        sum=sum+arr[i];
    }
    return sum;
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
    cout<<"Sum of Elements: "<<add(arr,n);
    return 0;
}