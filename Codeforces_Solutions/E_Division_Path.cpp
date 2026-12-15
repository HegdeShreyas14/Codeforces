#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()

void solve() {
    int n; cin>>n;
    vector<pair<ll,ll>> verts(n);ll maxx = 0 , maxy = 0;
    for(auto &[x,y]: verts){
         cin>>x>>y;
         maxx = max(maxx , x);maxy = max(maxy , y);
    }
    vector<vector<ll>> dp(maxx + 1, vector<ll>(maxy + 1,0));
    for(int i = 0;i < n;i ++) dp[verts[i].first][verts[i].second]++;

    for(int i = 1;i <= maxx;i ++)
        for(int j =1;j <= maxy;j ++)
            dp[i][j] += max(dp[i-1][j],dp[i][j-1]);
    
    cout<<dp[maxx][maxy]<<"\n";


}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}