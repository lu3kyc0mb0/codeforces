#include <bits/stdc++.h>
#define ll int64_t
using namespace std;
ll bs(){
    ll l=1,r=1000000;
    while(l<r){
        ll m=l+(r-l+1)/2;
        cout << m << endl;
        string a; cin >> a;
        if(a=="<")
            r=m-1;
        else l=m;
    }
    return l;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
    ll ans=bs();
    cout << "! " << ans << endl;
}