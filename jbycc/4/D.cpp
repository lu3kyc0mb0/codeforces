#include <bits/stdc++.h>
#define ll int64_t
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll n;
    cin >> n;
    vector<pair<ll,ll>> e;
    for(ll i=0;i<n;i++){
        ll x,y;
        cin >> x >> y;
        e.push_back({x,-1});
        e.push_back({y,1});
    }
    sort(e.begin(),e.end());
    ll cnt=0, st=0;
    vector<pair<ll,ll>> ans;
    for(auto [c,t] : e){
        if(t==-1){
            if(cnt==0) st=c;
            cnt++;
        }
        else{
            cnt--;
            if(cnt==0) ans.push_back({st,c});
        }
    }
    cout << ans.size() << "\n";
    for(ll i=0;i<ans.size();i++) cout << ans[i].first << " " << ans[i].second << "\n";
}