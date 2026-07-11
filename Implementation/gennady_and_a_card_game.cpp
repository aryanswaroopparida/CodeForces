#include<iostream>
using namespace std;
int main(){
    string arr[6];
    for(int i=0;i<6;i++){
        cin>>arr[i];
    }
    for(int i=1;i<6;i++){
        if(arr[0][0]==arr[i][0]||arr[0][1]==arr[i][1]){
            cout<<"YES";
            break;
        }
        else if(i==5){
            cout<<"NO";
        }
    }
    return 0;
}