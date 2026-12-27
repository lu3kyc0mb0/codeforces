#include <bits/stdc++.h>
#define ll int64_t
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll a,b,c;
    cin >> a >> b >> c;
    cout << max({a+b+c,a*b+c,a+b*c,a*(b+c),(a+b)*c,a*b*c}) << "\n";
}