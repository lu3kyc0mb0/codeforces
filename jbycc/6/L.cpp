#include <bits/stdc++.h>
#define ll int64_t
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    string a;
    ll m=0, cur=0, tmp;
    stack<ll> s;
    s.push(-1);
    cin >> tmp >> a;
    for(ll i=0;i<a.size();i++){
        if(a[i]=='(' || a[i]=='[' || a[i]=='{')
            s.push(i);
        else if(s.top()!=-1 && ((a[i]==')' && a[s.top()]=='(') || (a[i]==']' && a[s.top()]=='[') || (a[i]=='}' && a[s.top()]=='{'))){
            s.pop();
            cur=i-s.top();
            if(cur>m)
                m=cur;
        }
        else
            s.push(i);
    }
    cout << m << "\n";
}