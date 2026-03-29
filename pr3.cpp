#include<iostream>
using namespace std;
int main()
{
    int sum=0,n,count=0;
    cin>>n;
    for(int i=1;i<=n;i++){
        cout<<i<<endl;
    sum=sum+i;
    count=n;
    }
    cout<<sum<<endl;
    cout<<count<<endl;

    return 0;
}