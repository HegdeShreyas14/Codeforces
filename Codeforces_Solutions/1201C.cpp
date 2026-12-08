#include<bits/stdc++.h>
using namespace std;
using ll = long long;
bool check(ll val , ll n , vector<int>& a , ll k){
    ll tot = 0;
    for(int i = n/2;i < n;i ++){
        if(a[i] < val) tot += (val - a[i]);
    }
    return tot <= k;
}
void solve(){
    ll n ,k;
    cin>>n>>k;
    vector<int> a(n);
    for(auto &i:a) cin>>i;
    sort(a.begin() , a.end());
    ll mid , start = a[n/2], end = a[n/2] + k;
    ll maxival = start;

    while(start <= end){
        mid = start + (end - start)/2;
        if(check(mid , n, a, k)){
            maxival = mid;
            start = mid + 1;
        }
        else end = mid - 1;
    }
    cout<<maxival<<"\n";
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
}
