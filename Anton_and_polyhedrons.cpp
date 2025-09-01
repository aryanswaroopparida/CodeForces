#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int sum = 0;
    string arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];   
    }
    for(int i=0;i<n;i++){
        if(arr[i][0]=='T') sum+=4;
        if(arr[i][0]=='C') sum+=6;
        if(arr[i][0]=='O') sum+=8;
        if(arr[i][0]=='D') sum+=12;
        else if (arr[i][0]=='I')sum+=20;
    }
    cout<<sum;


}