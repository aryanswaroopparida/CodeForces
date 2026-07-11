#include<bits/stdc++.h>
using namespace std;
int min(int a,int b , int c){
    if (a <= b && a <= c) {
        return a;
    } else if (b <= a && b <= c) {
        return b;
    } else {
        return c;
    }
}
int main(){
    int n,k,l,c,d,p,nl,np,total_drink,total_slices,total_salt;
    cin>>n>>k>>l>>c>>d>>p>>nl>>np;
    total_drink=l*k/nl;
    total_slices=c*d;
    total_salt=p/np;
    cout<<min(total_drink,total_salt,total_slices)/n;



    return 0;
}