#include <bits/stdc++.h>
#define ll int64_t
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    string a;
    cin >> a;
    for(char &tmp : a)
        if(tmp=='H'||tmp=='Q'||tmp=='9'){
            cout << "YES\n";
            return 0;
        }
    cout << "NO\n";
}