#include <bits/stdc++.h>
#define ll int64_t
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll n,k;
    cin >> n >> k;
    vector<ll> a(n);
    for(ll i=0;i<n;i++) cin >> a[i];
    double l=0.0;
    double r=*max_element(a.begin(),a.end())+1;
    for(ll i=0;i<100;i++){
        double m=l+(r-l)/2.0;
        ll p=0;
        for(ll x : a)
            p+=(ll)(x/m);
        if(p>=k) l=m;
        else r=m;
    }
    cout << fixed << setprecision(6) << l << "\n";
}