#include<bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
    int n , m; cin>>n>>m;
    vector<int> a(n+1);
    int ans = 0;
    for(int i = 1;i <= n;i ++) cin>>a[i];
    vector<vector<int>> adj(n + 1);
    for(int i = 0; i < n - 1; i++){
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    function<void(int,int,int)> dfs = [&](int v, int par , int cats){
        if(cats > m) return;
        if(adj[v].size() == 1 && v != 1){
            ans++;return;
        }
        for(int u:adj[v]){
            if(u == par) continue;
            dfs(u,v,a[u]?cats + 1 : 0);
        }



    };
    dfs(1,0,a[1]);
    cout<<ans<<"\n";

}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tt = 1;
    while(tt--)
        solve();

    return 0;
}
