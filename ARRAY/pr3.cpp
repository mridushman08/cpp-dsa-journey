#include<iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;

    int arr[100];

    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    int index = -1;
    int x;
    cin >> x;

    for(int i = 0; i < n; i++){
        if(arr[i] == x){
            index = i;
            break;  
        }
    }

    cout << index;
}