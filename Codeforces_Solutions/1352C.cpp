#include<bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
    ll n , k; cin>>n>>k;
    cout<<(k + (k-1)/(n-1))<<"\n";

}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int tt; cin>>tt;
    while(tt--)
        solve();
    return 0;
}
