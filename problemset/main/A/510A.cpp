#include <bits/stdc++.h>
#define ll int64_t
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll n,m;
    bool rev=false;
    cin >> n >> m;
    for(ll i=1;i<=n;i++)
        if(i%2!=0){
            for(ll j=1;j<=m;j++) cout << "#";
            cout << "\n";
        }
        else{
            for(ll j=1;j<=m;j++){
                if(j==1 && rev) cout << "#";
                else if(j==m && !rev) cout << "#";
                else cout << ".";
            }
            cout << "\n";
            rev=!rev;
        }
}