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
        e.push_back({{x,y},i});
    }
}