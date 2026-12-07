#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()

void solve() {
    int cnt  = 0;
    int l;string s;
    cin>>l>>s;
    for(int i = 0;i < l;i++){
        if(i%2 == 0 && s[i] != 'R') cnt++;
        if(i%2 != 0 && s[i] != 'B') cnt++;
    }
    cout<<cnt<<endl;   
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}