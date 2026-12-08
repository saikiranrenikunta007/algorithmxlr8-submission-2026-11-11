#include<bits/stdc++.h>
using namespace std;

int main() {

    int n,target;
    cin>>n>>target;

    vector<long long>nums(n);
    for(int i=0;i<n;++i){
        cin>>nums[i];
    }
    unordered_map<int,int>mp;
    for(int i=0;i<n;++i) {
        if(mp.find(target-nums[i]) != mp.end()){
            cout<<"["<<mp[target-nums[i]]<<","<<i<<"]"<<endl;
            return 0;
        }
        mp.insert({nums[i],i});
    }
    return 0;
}