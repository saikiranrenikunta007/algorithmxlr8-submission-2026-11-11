#include<bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin>>n;
    vector<int>arr(n);
    unordered_set<int>st;

    for(int i=0;i<n;++i) {
        cin>>arr[i];
        if(st.count(arr[i])) {
            cout<<"true"<<endl;
            return 0;
        }
        st.insert(arr[i]);
    }
    cout<<"false"<<endl;
    return 0;
}