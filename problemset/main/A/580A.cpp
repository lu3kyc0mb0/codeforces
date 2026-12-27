#include <bits/stdc++.h>
#define ll int64_t
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll n,cnt=1,mx=1,prev;
    cin >> n >> prev;
    for(ll i=1;i<n;i++){
        ll tmp;
        cin >> tmp;
        if(tmp<prev) cnt=1;
        else cnt++;
        mx=max(mx,cnt);
        prev=tmp;
    }
    cout << mx << "\n";
}