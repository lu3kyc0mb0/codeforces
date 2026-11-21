#include <bits/stdc++.h>
#define ll int64_t
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll n;
    cin >> n;
    ll ans=0;
    ll bs[]={100,20,10,5,1};
    for(ll b : bs){
        ans+=n/b;
        n%=b;
    }
    cout << ans << endl;
}