#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()

void solve() {
    ll n; cin>>n;
    vector<ll> p(n);int l = 0 ,r = 0;
    for(int i =0;i < n;i ++) cin>>p[i];
    vector<ll> pref(n);vector<ll> postf(n);
    
    pref[0] = p[0];
    for(int i =1;i < n;i ++){
        pref[i] = pref[i - 1] + p[i];
    }
    postf[n -1] = p[n -1];
    for(int i = n- 2;i > 0;i --){
        postf[i] = postf[i + 1] + p[i];
    }
    postf[0] = postf[1] + p[0];
    ll mini = 1e9;
    for(int i =0;i < n - 1;i ++){
        mini = min(mini,abs(pref[i] - postf[i+1]));
    }
    if(p.size() == 1) {
        mini = p[0];
    }
    cout<<mini<<endl;
    
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
     solve();
    return 0;
}