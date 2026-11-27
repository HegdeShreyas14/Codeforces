#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define all(x) (x).begin(), (x).end()
// need to make string alternating , 00111110101010
void solve() {
    int n; cin>>n;
    string s; cin>>s;
    string val1= s;
    string val2 = s;
    
    for(int i =0;i < n;i ++){
        if(i%2 ==0){
            val1[i] ='0';
            val2[i] ='1';
        }
        else {
            val1[i] = '1'; val2[i] = '0';
        }
    }
    int ans1 = 0 , ans2 = 0 , ans = 0;
    for(int i =0;i < n;i ++){
        if(s[i] != val1[i]) ans1++;
        if(s[i] != val2[i]) ans2++;
    }
    ans = min(ans1 , ans2);
    cout<<ans<<endl;
    
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}