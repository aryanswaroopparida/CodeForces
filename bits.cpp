#include<bits/stdc++.h>
using namespace std;
int main(){
    int x = 0;
    int n;
    cin>>n;
    string str ;
    for (int i=0;i<n;i++){
        cin>>str;
        if(str[0]=='+'||str[2]=='+'){
            x++;

        }
        else{
            x--;
        }
    }
    cout<<x;
    return 0;
}