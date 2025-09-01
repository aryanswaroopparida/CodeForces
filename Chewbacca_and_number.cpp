#include<bits/stdc++.h>
using namespace std;
int main(){
    long long n;
    cin>>n;
    long long x=0;
    long long count = 1;
    
    while(n>9){
        if(n%10>4){
            x+=(9-n%10)*count;
        }
        else{
            x+=(n%10)*count;
        }
        count*=10;
        n/=10;
    }
    if(n%10>4&&n!=9){
            x+=(9-n%10)*count;
        }
        else{
            x+=(n%10)*count;
        }
        count*=10;
        n/=10;
    
    cout<<x;
    return 0;
}