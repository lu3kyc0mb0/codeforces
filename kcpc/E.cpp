#include <bits/stdc++.h>
#define ll int64_t
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll n,xf,yf;
    cin >> n >> xf >> yf;
    ll ans=0,ax=0,ay=0;
    for(ll i=1;i<n;i++){
        ll x,y;
        cin >> x >> y;
        if(ans==0 && (x!=xf || y!=yf)){
            ax=x-xf;
            ay=y-yf;
            ans=1;
        }
        if(ax*(y-yf)!=ay*(x-xf)){
            ans=2;
            break;
        }
    }
    cout << ans << "\n";
}