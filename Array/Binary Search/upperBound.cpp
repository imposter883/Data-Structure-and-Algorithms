#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,tar;
    cin>>n>>tar;

    vector<int>arr(n);

    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    int low = 0, high = n-1;
    int ans = -1;

    while(low<=high){
        int mid = low + (high-low)/2;

        if(arr[mid]>tar){
            ans = mid;
            high = mid - 1;
        }else{
            low = mid+1;
        }
    }

    cout<<ans<<endl;
}