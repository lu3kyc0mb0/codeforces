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
    sort(a.begin(), a.end());
    for(ll &tmp : a) cout << tmp << " ";
    cout << "\n";
}