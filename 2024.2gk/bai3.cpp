#include<bits/stdc++.h>
using namespace std;
int N;
priority_queue<int, vector<int> , greater<int>> pq;
void input(){
    cin >> N;
    int a;
    for(int i=1;i<=N;i++){
        cin >> a;
        pq.push(a);
    }
}
void solve(){
    long long ans = 0;
    int a,b;
    while (pq.size() > 1)
    {
        a = pq.top();
        pq.pop();
        b = pq.top();
        pq.pop();
        pq.push(a+b);
        ans +=  (a+b);
    }
    cout << int(ans*0.05);
    
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    input();
    solve();
}