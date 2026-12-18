#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){
    int n, x; cin >> n >> x;
    vector<int> a(n);
    for(auto &v : a) cin >> v;
    for(int i = 1; i <= n; i++){          
        ll best = 0;
        for(int p = 0; p <= i; p++){         
            vector<int> b(a.begin(), a.begin() + i);
            b.insert(b.begin() + p, x);

            ll cost = 0; int maxi = 0;
            for(int v : b){
                maxi = max(maxi, v);
                cost += maxi;              
            }
            best = max(best, cost);
        }
        cout<<best<<" ";
    }
    cout<<"\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--) solve();
}