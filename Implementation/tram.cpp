#include<bits/stdc++.h>
using namespace std;
int max(int arr[],int n){
    int max = arr[0];
    for(int i=1;i<n;i++){
        if (arr[i]>max) max=arr[i];
    }
    return max;

}
int main(){
    int n;
    cin>>n;
    int m=2*n;
    int arr[m];
    int arr1[m-1];
    for(int i=0;i<m;i++){
        cin>>arr[i];
    }
    int sum = arr[0]+arr[1];
    arr1[0] = sum;
    for(int i=2;i<m;i+=2){
        sum = sum - arr[i];
        arr1[i-1] = sum;
        sum = sum + arr[i+1];
        arr1[i]=sum;
    }
    cout<<max(arr1,m-1);
    
    return 0;
}