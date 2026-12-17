#include <bits/stdc++.h>
#define ll int64_t
using namespace std;
void solve(){
    string a;
    stack<char> s, ss;
    cin >> a;
    for(ll i=0;i<a.size();i++){
        if(a[i]=='(' || a[i]=='[') s.push(a[i]);
        else{
            if(s.empty()){
                cout << "No\n";
                return;
            }
            if((a[i]==')' && s.top()=='(') || (a[i]==']' && s.top()=='[')){
                s.pop();
            }
            else{
                cout << "No\n";
                return;
            }
        }
    }
    cout << (s.empty() ? "Yes" : "No") << "\n";
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll t;
    cin >> t;
    while(t--)
        solve();
}
