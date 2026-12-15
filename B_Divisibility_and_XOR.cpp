#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()

void solve() {
    int n , k; cin>>n>>k;

    if(k > n +1){
         cout<<"NO\n"; return;
    }

    cout<<"YES\n"<<(n + 1)<<"\n1 ";

    for(int i = 0;i < n;i ++) cout<<(3LL<<i)<<" ";
    cout<<"\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}