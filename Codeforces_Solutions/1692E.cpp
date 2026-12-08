#include<bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
    int n , s; cin>>n>>s;int onecount = 0;
    vector<int> a(n);
    for(auto &i:a) {
        cin>>i;if(i == 1)onecount++;
    }
    if(onecount < s) {
        cout<<"-1\n";return;
    }
    int sum = 0,l = 0, best = 0;
    for(int r = 0;r < n; r++){
        sum += a[r];
        while(sum > s){
            sum -=a[l];l++;
        }
        if(sum == s) best = max(best , r - l + 1);
    }
    cout<<n - best<<"\n";
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tt; cin>>tt;
    while(tt--){
        solve();
    }
    return 0;
}
