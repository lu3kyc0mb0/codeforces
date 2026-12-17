#include <bits/stdc++.h>
#define ll int64_t
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    string a;
    ll b=0,ans=0;
    stack<char> s;
    cin >> a;
    for(ll i=0;i<a.size();i++){
        if(a[i]=='('){
            s.push(a[i]);
            b++;
            ans=max(ans,b);
        }
        else if(!s.empty() && a[i]==')' && s.top()=='('){
            s.pop();
            b--;
        }
    }
    cout << ans << "\n";
}