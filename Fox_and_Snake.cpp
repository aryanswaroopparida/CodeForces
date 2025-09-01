#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n;
    cin>>m;
    string arr[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(i%2==0){
                arr[i][j]="#";
            }
            else{
                arr[i][j]=".";
                if(i%4==1){
                    arr[i][m-1]="#";
                }
                if(i%4==3){
                    arr[i][0]="#";
                }
            }
            cout<<arr[i][j];

        }
        cout<<"\n";

    }
    
    return 0;
}