#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()

void solve() {
    int n; cin >> n;
    vector<vector<ll>> h(n + 1, vector<ll>(2));
    for(int r=0;r<2; r++)
        for(int i=1;i<=n; i++)
            cin >> h[i][r];

    vector<vector<ll>> dp(n + 1, vector<ll>(2, 0));
    dp[1][0]= h[1][0];
    dp[1][1] =h[1][1];
    for(int i = 2; i <= n; i++){
        dp[i][0] = h[i][0] + max(dp[i-1][1], dp[i-2][1]);
        dp[i][1] = h[i][1] + max(dp[i-1][0], dp[i-2][0]);
    }
    cout << max(dp[n][0], dp[n][1]) << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    while (t--) solve();
    return 0;
}