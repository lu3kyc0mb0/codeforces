#include <bits/stdc++.h>
#define ll int64_t
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    string s;
    vector<ll> a;
    char c;
    while(cin >> c){
        if(isdigit(c))
            a.push_back(c-'0');
        else s.push_back(c);
    }
    for(ll i=0;i<a.size();i++) cout << a[i] << "\n";
    cout << s << "\n";
}