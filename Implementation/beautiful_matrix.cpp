#include<bits/stdc++.h>
using namespace std;
int mod(int n){
    if (n<0){
        n*=-1;
        return n;
    }
    else return n;

}
int main(){
    int arr[5][5];
    for(int i=0;i<5;i++){
        for(int j=0;j<5;j++){
            cin>>arr[i][j];
        }
        cout<<"\n";
    }
    int a;
    for(int i=0;i<5;i++){
        for(int j=0;j<5;j++){
            if(arr[i][j]==1){
                a=mod(i-2)+mod(j-2);
            }
        }
    }
    cout<<a;
    return 0;

}