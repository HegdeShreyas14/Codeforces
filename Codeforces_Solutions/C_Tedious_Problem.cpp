#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve() {
    int n;
    ll x;
    cin >> n >> x;
    vector<ll> a(n);
    string op = "-";
    for(auto &i : a) cin >> i;
    for(int i = 1; i < n; i++) {
        if(a[i-1] <= a[i]) {
            op += '-';
        }
        else {
            if(a[i] + x >= a[i-1] && (a[i]*x < a[i-1] || a[i]+x <= a[i]*x)) {
                op += '+';
                a[i] = a[i] +x;
            }
            else if(a[i]*x >= a[i-1]) {
                op += '*';
                a[i] = a[i]*x;
            }
            else {
                cout << "-1\n";
                return;
            }
        }
    }
    cout<<op<<"\n";
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int tt;
    cin >> tt;
    while(tt--) solve();
    return 0;
}