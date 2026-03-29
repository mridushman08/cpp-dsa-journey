#include<iostream>
#include<climits>
using namespace std;
int main()
{
    int arr[100];
    int n;
    cin>>n;
    int ans=INT_MIN;

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    for(int i=0;i<n-1;i++){
        if(arr[i]>ans)
        ans=arr[i];
    }

    int second=INT_MIN;

    
    for(int i=0;i<n-1;i++){
        if(ans !=arr[i])
        ans =max(arr,arr[i]);
    }

    cout<<ans;
}