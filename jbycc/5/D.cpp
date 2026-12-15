#include <bits/stdc++.h>
#define ll int64_t
using namespace std;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
    ll n;
    cin >> n;
    vector<ll> a(n);
    for(ll &tmp : a) cin >> tmp;
    sort(a.begin(),a.end());
    ll k;
    cin >> k;
    while(k--){
        ll l,r;
        cin >> l >> r;
        auto it_r=upper_bound(a.begin(),a.end(),r);
        auto it_l=lower_bound(a.begin(),a.end(),l);
        ll ans=it_r-it_l;
        cout << ans << " ";
    }
    cout << "\n";
}