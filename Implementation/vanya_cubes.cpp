#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int sum = 0,count = 0;
    for(int i=1;sum<n;i++){
        sum += i*(i+1)/2;
        if (sum>n) break;
        count++;
    }
    cout<<count;
    return 0;
}