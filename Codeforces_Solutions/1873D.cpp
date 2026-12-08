#include<bits/stdc++.h>
using namespace std;
using ll = long long;
void solve(){
    int n , k;cin>>n>>k;
    string s; cin>>s;int i = 0;
    int moves = 0;
    while(i < n){
        if(s[i] == 'B'){
            i += k;moves++;
        }
        else i++;
    }
    cout<<moves<<endl;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int tt;
    cin>>tt;
    while(tt--){
        solve();
    }
    return 0;
}
