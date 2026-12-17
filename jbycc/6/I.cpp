#include <bits/stdc++.h>
#define ll int64_t
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    string s;
    stack<ll> a;
    cin >> s;
    ll cnt=0;
    for(ll i=1;i<=s.size();i++){
        if(s[i-1]=='('){
            cnt++;
            a.push(cnt);
        }
        else{
            cout << a.top() << " ";
            a.pop();
        }
    }
}