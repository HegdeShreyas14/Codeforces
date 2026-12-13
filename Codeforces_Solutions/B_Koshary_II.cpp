#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()

void solve() {
    int x ,k; cin>>x>>k;
    int a = (k + 1)/2 , b = k/2;
    int mini = a  + 2 * b , maxi = 3*a + 2*b;

    if(x>= mini && x <= maxi) cout<<"YES\n";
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