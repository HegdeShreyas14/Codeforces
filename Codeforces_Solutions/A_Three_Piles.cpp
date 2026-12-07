#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()

void solve() {
    int a,b,c;cin>>a>>b>>c;
    if(a == b && b == c) cout<<"NO"<<endl;
    else if(abs(a - b) == 1 && abs(b - c) == 1) cout<<"YES"<<endl;
    else cout<<"NO\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}