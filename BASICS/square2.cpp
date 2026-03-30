#include<iostream>
using namespace std;
int main()
{
    int num;
    cin>>num;
    int n;
    bool found =false;

    for(int i=0;i<=num;i++){
    if(num == i*i)
    {
        cout<<i<<endl;
        found=true;
        break;
    }
}

    if(!found)
        cout<<"invalid";
}