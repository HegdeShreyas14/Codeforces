#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve() {
    int n;cin >> n;
    string s;cin >> s;
    int lasth = -1, lastv = -1;
    ll ans = 0;
    for(int i = 0; i < n; i++) {
        if(i > 0) {
            if((s[i] == 'L' && s[i-1] == 'R')||(s[i] == 'R' && s[i-1] == 'L')) {
                ans += i - lastv - 1;
            }
            else if((s[i] == 'U' && s[i-1] == 'D')||(s[i] == 'D' && s[i-1] == 'U')) {
                ans += i - lasth - 1;
            }
        }
        if(s[i] == 'L' || s[i] == 'R') lasth = i;
        else lastv = i;
    }
    cout<<ans<<'\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int tt;
    cin>>tt;
    while(tt--) solve();
    return 0;
}