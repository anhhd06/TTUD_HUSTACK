#include<bits/stdc++.h>
using namespace std;
int n,W;
vector<int> w;
vector<int> v;
vector<int> dp;
void input(){
    cin >> n >> W;
    dp.assign(W+1,0);
    w.resize(n+1);
    v.resize(n+1);
    for(int i=1;i<=n;i++) cin >> w[i];
    for(int i=1;i<= n;i++){
        cin >> v[i];
        if(w[i] <= W)dp[w[i]] = max(dp[w[i]],v[i]);
    }
}
void solve(){
    for(int i=1;i<= W;i++){
        for(int j=1;j<=i/2;j++){
            dp[i] = max(dp[i],dp[j]+dp[i-j]);
        }
    }
    cout << dp[W];
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    input();
    solve();
}