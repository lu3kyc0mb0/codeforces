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
        ll a,b,c,x,y,z;
        cin >> a >> b >> c >> x >> y >> z;
        ll open=a*3600+b*60+c,close=x*3600+y*60+z;
        if(open>close){
            if(close>0){
                e.push_back({{0,0},-1});
                e.push_back({{close,2},-2});
            }
            e.push_back({{open,0},-1});
            e.push_back({{86400,2},-2});
        }
        else if(open==close){
            e.push_back({{0,0},-1});
            e.push_back({{86400,2},-2});
        }
        else{
            e.push_back({{open,0},-1});
            e.push_back({{close,2},-2});
        }
    }
    sort(e.begin(),e.end());
    ll cnt=0,ans=0,prev=0;
    for(auto &ev : e){
        ll t=ev.second;
        if(cnt==n) ans+=ev.first.first-prev;
        if(t==-1) cnt++;
        else if(t==-2) cnt--;
        prev=ev.first.first;
    }
    cout << ans << "\n";
}