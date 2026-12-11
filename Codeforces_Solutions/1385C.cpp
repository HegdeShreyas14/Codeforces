#include<bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
    int n; cin>>n;
    vector<int> a(n);
    for(auto&i :a) cin>>i;

    int i = n -1;
    while(i > 0 && a[i - 1] >= a[i]) i--;
    while(i > 0 && a[i - 1] <= a[i]) i--;
    cout<< i - 1 << "\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int tt; cin>>tt;
    while(tt--)
        solve();
    return 0;
}
