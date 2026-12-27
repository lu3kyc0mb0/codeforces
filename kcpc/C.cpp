#include <bits/stdc++.h>
#define ll int64_t
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll a,b;
    cin >> a >> b;
    const ll n=500;
    vector<ll> w(n+1),si(n+1),se(n+1);
    ll p=0;
    for(ll i=1;i<=n;i++){
        p+=i;
        w[i]=w[i-1]+p;
    }
    for(ll i=n;i>=1;i--){
        si[i]=a/w[i];
        a%=w[i];
        se[i]=b/w[i];
        b%=w[i];
    }
    cout << "2";
    for(ll i=1;i<=n;i++){
        cout << "02";
        cout << string(si[i],'6');
        cout << string(se[i],'7');
    }
    cout << "\n";
}