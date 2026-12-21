#include <bits/stdc++.h>
#define ll int64_t
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll n;
    cin >> n;
    vector<pair<pair<ll,ll>,ll>> e;
    for(ll i=0;i<n;i++){
        ll x,y;
        cin >> x >> y;
        e.push_back({{x,0},i});
        e.push_back({{y,2},i});
    }
    sort(e.begin(),e.end());
    vector<ll> al(n),eA(n),ans(n);
    ll cnt=0, ent=0;
    for(const auto &ev : e){
        ll t=ev.first.second;
        ll id=ev.second;
        if(t==0){
            al[id]=cnt;
            ent++;
            eA[id]=ent;
            cnt++;
        }
        else{
            ans[id]=al[id]+(ent-eA[id]);
            cnt--;
        }
    }
    for(ll i=0;i<n;i++) cout << ans[i] << "\n";
}