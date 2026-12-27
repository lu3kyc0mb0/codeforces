#include <bits/stdc++.h>
#define ll int64_t
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll n;
    cin >> n;
    unordered_map<ll,ll> id;
    id.reserve(2*n);
    for(ll i=1;i<=n;i++){
        ll tmp;
        cin >> tmp;
        id[tmp]=i;
    }
    for(ll i=2;i<=31;i++){
        ll q=1LL*i*i*i*i*i*i;
        for(auto [a,f] : id){
            if(a*q>1'000'000'000)
                continue;
            ll ans[7]={f},x=a,l=1;
            while(l<7){
                x*=i;
                auto it=id.find(x);
                if(it==id.end())
                    break;
                ans[l++]=it->second;
            }
            if(l==7){
                for(ll j=0;j<7;j++)
                    cout << ans[j] << " ";
                cout << "\n";
                return 0;
            }
        }
    }
    cout << -1 << "\n";
}