#include <bits/stdc++.h>
#define ll int64_t
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll k,l,m,n,d,ans=0;
    cin >> k >> l >> m >> n >> d;
    for(ll i=1;i<=d;i++){
        if(i%k==0) ans++;
        else if(i%l==0) ans++;
        else if(i%m==0) ans++;
        else if(i%n==0) ans++;
    }
    cout << ans << "\n";
}