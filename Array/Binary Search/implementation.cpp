#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,tar;
    cin>>n>>tar;

    vector<int>arr(n);

    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    int low = 0;
    int high = n-1;

    int ans = -1;

    while(low<=high){
        int mid = low + (high-low)/2;

        if(arr[mid]==tar){
            ans = mid;
            break;
        }else if(arr[mid]<tar){
            low = mid+1;
        }else{
            high = mid-1;
        }

    }

    if(ans!=-1){
        cout<<"Found at index:"<<ans<<endl;
    }else{
        cout<<"Not Found"<<endl;
    }

    return 0;
}