#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

long long inversions(vector<int> &p){
    long long inv = 0;
    int n = p.size();

    for(int i = 0; i < n; i++){
        for(int j = i + 1; j < n; j++){
            if(p[i] > p[j])
                inv++;
        }
    }

    return inv;
}

int32_t main() {
    fastio
    int t; cin >> t;
    while(t--) {
        int n;cin>>n;
        vector<int>nums(n);
        vector<int>v(n);
        for(int i = 0;i<n;i++){
            cin>>nums[i];
        }
        for(int i = 0;i<n;i++){
            cin>>v[i];
        }
        unordered_map<int,vector<int>>mpp;
        for(int i = 0;i<n;i++){
            for(int j = 0;j<n;j++){
                if(v[j]>=nums[i]) mpp[nums[i]].push_back(v[j]);
            }
        }
        bool flag = false;
        unordered_map<int,int>freq;
        for(int i = 0;i<n;i++){
            int take = -1;
            for(auto &it : mpp[nums[i]]){
                if(freq.count(it)==0){
                    freq[it] = 1;
                    take = it;
                    break;
                }
            }
            if(take==-1) flag = true;
            nums[i] = take;
        }
        if(flag){
            cout << -1 << "\n";
            continue;
        }

        unordered_map<int,int> pos;

        for(int i = 0; i < n; i++)
            pos[v[i]] = i;

        vector<int> p(n);

        for(int i = 0; i < n; i++)
            p[i] = pos[nums[i]];

        cout << inversions(p) << "\n";

    }
}