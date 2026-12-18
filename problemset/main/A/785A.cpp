#include <bits/stdc++.h>
#define ll int64_t
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll n,ans=0;
    cin >> n;
    while(n--){
        string s;
        cin >> s;
        if(s=="Tetrahedron") ans+=4;
        else if(s=="Cube") ans+=6;
        else if(s=="Octahedron") ans+=8;
        else if(s=="Dodecahedron") ans+=12;
        else if(s=="Icosahedron") ans+=20;
    }
    cout << ans << "\n";
}
