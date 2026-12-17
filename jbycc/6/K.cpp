#include <bits/stdc++.h>
#define ll int64_t
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    string a;
    ll m=0, cur=0, c=0;
    stack<char> s;
    s.push(-1);
    cin >> a;
    for(ll i=0;i<a.size();i++){
        if(a[i]=='('){
            s.push(i);
        }
        else{
            s.pop();
            if(s.empty()){
                s.push(i);
            }
            else{
                cur=i-s.top();
                if(cur>m){
                    m=cur;
                    c=1;
                }
                else if(cur==m){
                    c++;
                }
            }
        }
    }
    cout << m << " " << c << "\n"; 
}