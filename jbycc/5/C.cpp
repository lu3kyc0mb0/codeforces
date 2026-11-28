#include <bits/stdc++.h>
#define ll int64_t
using namespace std;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
    ll n,k;
    cin >> n >> k;
    vector<ll> a(n);
    for(ll &tmp : a) cin >> tmp;
    while(k--){
        ll x;
        cin >> x;
        ll ans=(lower_bound(a.begin(),a.end(),x)-a.begin())+1;
        cout << ans << "\n";
    }
}