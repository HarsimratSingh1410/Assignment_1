#include<iostream>
using namespace std;
void binary_search(int arr[],int p,int q,int target){
    if(p>q){
        cout<<"Element not found";
        return;
    }
    int mid=(p+q)/2;
    if(arr[mid]==target){
        cout<<"Elwment found";
        return;
    }
    else if(arr[mid]>target){
        binary_search(arr,p,mid-1,target);
    }
    else {
        binary_search(arr,mid+1,q,target);
    }
}
int main(){
    int arr[]={2,5,8,12,16,23,38,56,72,91};
    int size=10;
    binary_search(arr,0, size-1,38);
}