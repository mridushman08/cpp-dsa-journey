#include<iostream>
#include<algorithm>   
using namespace std;

int main()
{
    int n;
    cin >> n;
    int arr[500];

    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    sort(arr, arr + n);

    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }

    int index=-1;

    int target;
    cin>>target;

    for(int i=0;i<n;i++){
        if(target==arr[i]);
        index=i;
    }

    cout<<index;
}