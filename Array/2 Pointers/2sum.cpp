#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,target;
    cin>>n>>target;

    int arr[n];

    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    int l=0;
    int r=n-1;

    while(l<r){
        if(arr[l]+arr[r]==target){
            cout<<arr[l]<<" "<<arr[r]<<endl;
            l++;
            r--;
        }else if(arr[l]+arr[r]<target){
            r--;
        }else{
            l++;
        }
    }
    return 0;
}