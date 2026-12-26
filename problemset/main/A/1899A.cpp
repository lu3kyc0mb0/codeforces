#include <bits/stdc++.h>
#define ll int64_t
using namespace std;
void solve(){
    ll n;
    cin >> n;
    cout << (n%3!=0 ? "First\n" : "Second\n");
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll t;
    cin >> t;
    while(t--)
        solve();
}