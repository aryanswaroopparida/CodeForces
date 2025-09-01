#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    int arr[t];
    int count=0;
    int a=1;
    int b=0;
    int c;
    for(int i=0;i<t;i++){
        cin>>arr[i];
    }
    for(int i=0;i<t;i++){
        int c = arr[i];
        for(int j=0;c>0;j++){
            if(c%10!=0){
                count++;
            }
            c/=10;
        }
        cout<<count<<"\n";
        count = 0;
        for(int j=0;arr[i]>0;j++){
            b=arr[i]%10;
            if(b!=0){
                cout<<b*a<<" ";
            }
            arr[i]/=10;
            a*=10;
        }
        a=1;
        cout<<"\n";
    }
    return 0;
}