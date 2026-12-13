#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()

void solve() {
    ll n; cin >> n;
    vector<ll> a(n), pref(n + 1, 0);
    for(auto &i : a) cin >> i;
    for(int i = 1; i <= n; i++) pref[i] = pref[i-1] + a[i-1];

    ll sum = pref[n], tot = sum + 1;
    map<ll, ll> freq; ll ans = 0;
    for(int j = 2; j <= n - 1; j++){
        freq[pref[j-1] + 1]++;
        ll b = sum - pref[j] + 1;
        if(b == 0){
            if(tot == 0) ans += j - 1;
        } else if(tot % b == 0)
            ans += freq[tot / b];
    }
    cout << ans << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}