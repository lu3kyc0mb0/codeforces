#include <bits/stdc++.h>
#define ll int64_t
using namespace std;
void solve(){
    ll n;
    cin >> n;
    map<ll,ll> a;
    for(ll i=0;i<n;i++){
        ll tmp;
        cin >> tmp;
        a[tmp]++;
    }
    ll ans=0;
    for(auto i=a.begin();i!=a.end();i++){
        auto [x,cnt]=*i;
        if(cnt==1) continue;
        if(x==(1<<30)){
            ans+=1LL*cnt*(cnt-1)/2;
            break;
        }
        ans+=cnt-1;
        a[x+(x&-x)]+=cnt-1;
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