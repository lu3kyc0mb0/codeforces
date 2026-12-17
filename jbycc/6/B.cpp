#include <bits/stdc++.h>
#define ll int64_t
using namespace std;
struct Stack{
    string s;
    void push(char c){
        s+=c;
    }
    void pop(){
        s.pop_back();
    }
    char& top(){
        return s.back();
    }
    bool empty(){
        return s.empty();
    }
};
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    Stack s; cin >> s.s;
    reverse(s.s.begin(),s.s.end());
    vector<char> part_min(s.s.size());
    part_min[0]=s.s[0];
    for(ll i=1;i<part_min.size();i++)
        part_min[i]=min(part_min[i-1],s.s[i]);
    Stack t,u;
    while(!s.empty()){
        if(!t.empty() && t.top()<=part_min.back()){
            u.push(t.top());
            t.pop();
        }
        else{
            t.push(s.top());
            s.pop();
            part_min.pop_back();
        }
    }
    while(!t.empty()){
        u.push(t.top());
        t.pop();
    }
    cout << u.s << "\n";
}