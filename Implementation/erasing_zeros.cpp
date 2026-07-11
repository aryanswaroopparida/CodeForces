#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    vector<string>v(t);
    for(int i=0;i<t;i++){
        cin>>v[i];
    }
    
    for(int i=0;i<t;i++){
        int count1 = 0,count2 = 0,count3 = 0,count = 0;
        for(int j=0;j<v[i].length();j++){
            if(v[i][j]=='0'){
                count1++;
            }
            else break;  
        }

        for(int j=v[i].length()-1;j>=0;j--){
            if(v[i][j]=='0'){
                count3++;
            }
            else break;  
        }

        for(int j=0;j<v[i].length();j++){
            if(v[i][j]=='0'){
                count2++;
            }
        }
        count = count2-count1-count3;
        if(count<0) cout<<0<<"\n";
        else cout<<count<<"\n";

    }
    return 0;
}