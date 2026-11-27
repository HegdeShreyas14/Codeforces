#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;
#define ll long long
#define all(x) (x).begin(), (x).end()
int fibo(int n){
    int f1 = 1, f2 =1 , f3;
    if(n ==1 || n == 2) return 1;
    
    for(int i =3;i <= n;i ++){
        f3 = (f1 + f2)%MOD;
        f1 = f2;
        f2 = f3;
    }
    return f3;
}
void solve() {
    
    int n , q; cin>>n>>q;
    vector<int> a(n);
    for(auto& i : a) cin>>i;
    for(int i =0;i < n;i ++){
        a[i] = fibo(a[i]);
    }
    vector<int> pref(n,0);
    pref[0] = a[0];
    for(int i =1;i < n;i ++) {pref[i] = (pref[i - 1] + a[i])%MOD;}
    while(q--){
        int l , r;
        cin>>l>>r;
        if(l!=r)
        cout<<pref[r - 1] - pref[l - 1] + a[l -1]<<endl;
        else cout<<pref[l-1];
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}