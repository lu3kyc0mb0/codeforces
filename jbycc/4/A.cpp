#include <bits/stdc++.h>
#define ll int64_t
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll n,m;
    cin >> n >> m;
    vector<pair<pair<ll,ll>,ll>> e;
    for(ll i=0;i<n;i++){
        ll x,y;
        cin >> x >> y;
        if(x>y) swap(x,y);
        e.push_back({{x,0},-1});
        e.push_back({{y,2},-2});
    }
    for(ll i=0;i<m;i++){
        ll x;
        cin >> x;
        e.push_back({{x,1},i});
    }
    sort(e.begin(),e.end());
    vector<ll> r(m);
    ll cnt=0;
    for(auto &ev : e){
        ll t=ev.second;
        if(t==-1) cnt++;
        else if(t==-2) cnt--;
        else r[t]=cnt;
    }
    for(ll i=0;i<m;i++) cout << r[i] << " ";
    cout << "\n";
}