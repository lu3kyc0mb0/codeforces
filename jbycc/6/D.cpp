#include <bits/stdc++.h>
#define ll int64_t
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    vector<ll> s;
    vector<ll> ans;
    ll n;
    cin >> n;
    for(ll i=1;i<=n;i++){
        ll tmp;
        cin >> tmp;
        while(!s.empty() && s.back()<tmp){
            s.pop_back();
            ans.pop_back();
        }
        s.push_back(tmp);
        ans.push_back(i);
    }
    cout << ans.size() << "\n";
    for(ll i=0;i<ans.size();i++) cout << ans[i] << " ";
    cout << "\n";
}