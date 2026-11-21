#include <bits/stdc++.h>
#define ll int64_t
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll n;
    cin >> n;
    vector<ll> a(n);
    for(ll i=0;i<n;i++)
        cin >> a[i];
    ll max_idx=0;
    ll min_idx=0;
    for(ll i=0;i<n;i++){
        if(a[i]>a[max_idx])
            max_idx=i;
        if(a[i]<=a[min_idx])
            min_idx=i;
    }
    ll ans=max_idx+(n-1-min_idx);
    if(max_idx>min_idx)
        ans--;
    cout << ans << endl;
}
