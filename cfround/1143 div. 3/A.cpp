#include <bits/stdc++.h>
#define ll int64_t
using namespace std;
void solve(){
    ll a,d,l,r,k;
    cin >> a >> d >> l >> r >> k;
    ll sum=a;
    if(l<=sum && sum<=r) sum=r+1;
    for(ll i=1;i<k;i++){
        sum+=d;
        if(l<=sum && sum<=r)
            sum=r+1;
    }
    cout << sum << "\n";
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll t;
    cin >> t;
    while(t--)
        solve();
}