#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()

void solve() {
    int n; cin>>n;
    vector<ll> a(n);
    for(auto &i : a) cin>>i;
    bool flag = false;
    int diff = abs(a[0] - a[n - 1]);
    ll g = 0;
    for(int i = 0; i < n / 2; i++)
        g = __gcd(g, abs(a[i] - a[n - 1 - i]));
    cout << g << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}