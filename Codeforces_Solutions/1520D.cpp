#include<bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
    int n ; cin>>n;
    vector<ll> a(n);
    for(auto&i:a) cin>>i;
    map<ll,ll> freq ;
    ll ans = 0;
    for(int j = 0;j < n;j ++){
        ans += freq[a[j] - j];
        freq[a[j] - j]++;
    }
    cout<<ans<<"\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int tt; cin>>tt;
    while(tt--)
        solve();
    return 0;
}
