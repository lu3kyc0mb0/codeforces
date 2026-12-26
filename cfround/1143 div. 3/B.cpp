#include <bits/stdc++.h>
#define ll int64_t
using namespace std;
void solve(){
    ll n,m;
    cin >> n >> m;
    vector<string> s(n);
    for(ll i=0;i<n;i++)
        cin >> s[i];
    sort(s.begin(),s.end(),[](const string& a, const string& b){
        return count(a.begin(),a.end(),'#')<count(b.begin(),b.end(),'#');
    });
    for(ll i=1;i<n;i++){
        for(ll j=0;j<m;j++){
            if(s[i-1][j]=='#' && s[i][j]=='.'){
                cout << "NO\n";
                return;
            }
        }
    }
    cout << "YES\n";
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll t;
    cin >> t;
    while(t--)
        solve();
}