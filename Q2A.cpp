#include<bits/stdc++.h>
using namespace std ;
int main(){
    int n ;
    cout<<"Enter the size of the array :";
    cin>>n;
    vector<int> v(n);
    cout<<"Enter the elements in sorted order only:";
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    int left=0;
    int right=0;
    int  ans=0;
    while(right<n){
        if(10>=v[right]-v[left]){
            if(ans<right-left+1){
                ans=right-left+1;
             }
             right++;
        }
        else{
            left++;
        }
    }
    cout<<"the maximum length possible is:"<<ans;
}