#include <bits/stdc++.h>
#define ll int64_t
using namespace std;
void solve(){
    string a;
    ll k=0;
    cin >> a;
    for(const char &c : a) if(c!='0') k++;
    cout << k << "\n";
    for(ll i=0;i<a.size();i++){
        if(a[i]!='0'){
            cout << a[i];
            for(ll j=1;j<a.size()-i;j++) cout << 0;
            cout << " ";
        }
    }
    cout << "\n";
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll t;
    cin >> t;
    while(t--)
        solve();
}