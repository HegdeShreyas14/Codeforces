#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()

void solve() {
    int n; cin>>n;
    vector<int> p(n);
    for(int i =0;i < n;i ++) cin>>p[i];
    sort(p.begin() , p.end());
    int mini = 1e9;
    for(int i =0;i < n - 1;i ++){
        if((p[i + 1] - p[i]) < mini) mini = p[i +1] - p[i];
    }
    cout<<mini<<endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    
    solve();
    return 0;
}