#include <bits/stdc++.h>
#define ll int64_t
using namespace std;
void solve(){
    string a;
    stack<char> s;
    cin >> a;
    for(char &c : a){
        if(c=='[') c='(';
        else if(c==']') c=')';
    }
    for(ll i=0;i<a.size();i++){
        if(a[i]=='(') s.push(a[i]);
        else{
            if(s.empty() || s.top()!='('){
                cout << "No\n";
                return;
            }
            s.pop();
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
