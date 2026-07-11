#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    int a = 0;
    cin>>n;
    int arr[7];
    for(int i=0;i<7;i++){
        cin>>arr[i];
    }
    int sum = arr[0];
    int i = 1;
    while(n>sum){
        sum +=arr[i];
        a = i;
        i++;
        if(i==7) i=0;
    }
    cout<<a+1;

    return 0;
}