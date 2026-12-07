#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()

void solve() {
    int n , k;cin>>n>>k;
    int evea = 0 , eveb = 0;
    for(int i = 0;i < n;i ++){
        int x;
        cin>>x;
        if(x%2 == 0) evea++;
    }
    for(int i = 0;i < n;i ++){
        int x;
        cin>>x;
        if(x%2 == 0) eveb++;
    }
    if(k %2 == 0){
        if(evea <= eveb) cout<<"YES\n";
        else cout<<"NO\n";
    }
    else{
        if(evea >= eveb) cout<<"YES\n";
        else cout<<"NO\n";
    }
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}