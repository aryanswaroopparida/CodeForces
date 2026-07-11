#include<bits/stdc++.h>
using namespace std;
int main(){
    long long num;
    cin>>num;
    int k;
    cin>>k;
    for(int i=0;i<k;i++){
        if(num%10!=0){
            num--;
        }
        else num/=10;
    }
    cout<<num;
    return 0;
}