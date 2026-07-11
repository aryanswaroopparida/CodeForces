#include<bits/stdc++.h>
using namespace std;
int count(int n){
    int count = 0;
    for(int i=0;n>0;i++){
        n/=10;
        count ++;
    }
    return count;
}

int main(){
    int t;
    cin>>t;
    int arr[t];
    for(int i=0;i<t;i++){
        cin>>arr[i];
    }
    for(int i=0;i<t;i++){
        int a = count(arr[i]);
        cout<<(10*((arr[i]%10)-1)) + a*(a+1)/2<<"\n";
         
    } 
}