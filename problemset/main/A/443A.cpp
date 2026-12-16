#include <bits/stdc++.h>
#define ll int64_t
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    set<char> a;
    char c;
    while(cin >> c)
        if(isalpha(c))
            a.insert(c);
    cout << a.size() << "\n";
}