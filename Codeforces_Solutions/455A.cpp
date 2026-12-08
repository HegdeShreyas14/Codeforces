#include<bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
    int n; cin>>n;
    vector<ll> cnt(100001), dp(100001);
    for(int i = 0; i < n; i++){
        int v; cin>>v;
        cnt[v]++;
    }
    dp[1] = cnt[1];
    for(int x = 2; x <= 100000; x++){
        dp[x] = max(dp[x-1], dp[x-2] + x * cnt[x]);
    }
    cout<<dp[100000]<<"\n";
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}
