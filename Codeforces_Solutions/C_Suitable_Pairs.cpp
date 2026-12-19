#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()

void solve() {
    int n; cin >> n;
    vector<ll> a(n);
    for(auto &i : a) cin >> i;
    
    vector<int> r(n);
    map<ll,int> count;
    int rp = 0;
    for(int l = 0; l < n; l++){
        while(rp < n && count[a[rp]] == 0){ count[a[rp]]++; rp++; }
        r[l] = rp - 1;
        count[a[l]]--;
    }                                   

    
    vector<int> nxt(n, n);
    map<ll,int> last;
    for(int i = n - 1; i >= 0; i--){
        if(last.count(a[i])) nxt[i] = last[a[i]];
        last[a[i]] = i;
    }

    
    ll ans = 0;
    for(int i = 0; i < n; i++){
        int j1 = nxt[i];
        if(j1 == n) continue;
        if(j1 == i + 1 || j1 - 1 <= r[i+1]) ans++;
        int j2 = nxt[j1];
        if(j2 < n && j2 - 1 <= r[i+1]) ans++;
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