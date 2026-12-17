#include <bits/stdc++.h>
#define ll int64_t
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    stack<char> s;
    string tmp;
    cin >> tmp;
    for(char &t : tmp){
        if(!s.empty() && t==s.top())
            s.pop();
        else
            s.push(t);
    }
    cout << (s.empty() ? "Yes" : "No") << "\n";
}