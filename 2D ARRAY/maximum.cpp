#include<iostream>
using namespace std;
int main()
{
    int arr[100][100];
    int n,m;
    cin>>n>>m;

    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>arr[i][j];
        }
    }

     for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    int max=arr[0][0];

    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(arr[i][j] > max){
            max=arr[i][j];
        }
    }
    }
    cout<<max<<endl;

    
}