#include <bits/stdc++.h>
#define ll int64_t
using namespace std;
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll n;
    cin >> n;
    unordered_map<string,ll> db;
    db.reserve(n);
    while(n--){
        string s;
        cin >> s;
        if(db[s]==0)
            cout << "OK\n";
        else
            cout << s << db[s] << "\n";
        db[s]++;
    }
}