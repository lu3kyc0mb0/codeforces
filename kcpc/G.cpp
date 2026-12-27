#include <bits/stdc++.h>
#define ll int64_t
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll n,q;
    cin >> n >> q;
    vector<ll> p(n);
    for(ll i=0;i<n;i++) cin >> p[i];
    while(q--){
        ll x,l,r;
        cin >> x;
        if(x==1){
            swap(p[l],p[r]);

        }
        else if(x==2){
            
        }
    }
}