#include <bits/stdc++.h>
#define ll int64_t
using namespace std;
void solve(){
    ll n;
    cin >> n;
    vector<ll> a(n);
    for(ll &tmp : a) cin >> tmp;
    ll ans=0;
    for(ll i=0;i<n;i++){
        if(i>0 && abs(a[i]-a[i-1])>1){
            cout << -1 << "\n";
            return;
        }
        bool l=i>0 && a[i-1]==a[i]-1,
        r=i+1<n && a[i+1]==a[i]-1;
        if(!l && !r) ans++;
    }
    cout << ans << "\n";
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll t;
    cin >> t;
    while(t--)
        solve();
}