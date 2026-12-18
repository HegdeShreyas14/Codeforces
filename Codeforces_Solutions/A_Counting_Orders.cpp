#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()
const ll MOD = 1e9 + 7;

void solve() {
    int n; cin>>n;
    vector<ll> a(n);
    for(auto&i : a) cin>>i;
    vector<ll> b(n);
    for(auto &i : b) cin>>i;

    sort(a.begin() , a.end());
    sort(b.rbegin() , b.rend());

    ll prod = 1;
    for(int i = 0; i < n; i++){
        ll c = a.end() - upper_bound(all(a), b[i]);
        ll choices = c - i;
        if(choices <= 0){ prod = 0; break; }
    prod = prod * choices % MOD;
    }


    cout<<prod<<"\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}