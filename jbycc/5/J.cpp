#include <bits/stdc++.h>
#define ll int64_t
using namespace std;
bool check(ll &m,ll &n, ll &x, ll &y){
    ll t=min(x,y);
    if(m<t) return false;
    ll a=1+(m-t)/x+(m-t)/y;
    return a>=n;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll n,x,y;
    cin >> n >> x >> y;
    ll l=1,r=n*max(x,y);
    while(l<r){
        ll m=l+(r-l)/2;
        if(check(m,n,x,y)){
            r=m;
        }
        else l=m+1;
    }
    cout << l << "\n";
}