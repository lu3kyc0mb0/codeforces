#include <bits/stdc++.h>
#define ll int64_t
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll n;
    cin >> n;
    stack<ll> st;
    while(n--){
        string s;
        cin >> s;
        if(s=="push"){
            ll tmp;
            cin >> tmp;
            st.push(tmp);
        }
        else if(s=="pop"){
            if(!st.empty())
                st.pop();
        }
        else{
            if(!st.empty())
                cout << st.top() << "\n";
        }
    }
}