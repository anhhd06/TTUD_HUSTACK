#include<bits/stdc++.h>
using namespace std;
int n;
vector<int> a;
vector<int> s;
void input(){
    cin >> n;
    a.resize(n+1);
    s.resize(n+1);
    for(int i=1;i<=n;i++){
        cin >> a[i];
    }   
}
void solve(){
    vector<int> tail;
    for(int i=1;i<=n;i++){
        auto it = lower_bound(tail.begin(),tail.end(),a[i]);
        if(it == tail.end()) tail.push_back(a[i]);
        else *it = a[i];
    }
    cout << tail.size();

}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    input();
    solve();
}