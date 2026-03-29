#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int arr[100];

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    for(int i=0;i<n;i++){
        cout<<arr[i];
    }

    int start=0,end=5;

    while(start<end){
        swap(arr[start],arr[end])
        start++;
        end--;
    }

    for(int i=0;i<n;i++){
        cout<<arr[i];
    }
}