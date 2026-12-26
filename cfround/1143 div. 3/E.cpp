#include <bits/stdc++.h>
#define ll int64_t
using namespace std;
void solve(){
    ll n;
    cin >> n;
    bool sw=false;
    ll s=0,ans=0;
    map<pair<bool,ll>,ll> a;
    a[{false,0}]=1;
    for(ll i=0;i<n;i++){
        char x;
        cin >> x;
        if(x=='S'){
            sw=!sw;
            s=-s;
        }
        else{
            ll y;
            cin >> y;
            s+=y;
        }
        ll &sn=a[{sw,s}];
        ans+=sn;
        sn++;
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