#include<bits/stdc++.h>
using namespace std;
long long n;
vector<long long> a;
vector<long long> sum;
void input(){
    cin >> n;
    a.resize(n+1);
    sum.assign(n+1,0);
    for(long long i=1;i<=n;i++){
        cin >> a[i];
        sum[i] = a[i] + sum[i-1];
    }
}
void solve(){
    long long ans = INT_MIN;
    vector< vector<long long> > f(2);
    f[0].push_back(0);
    f[1].push_back(INT_MAX);
    for(long long i=1;i<=n;i++){
        long long du = ((sum[i] % 2) + 2 ) % 2;
        f[du].push_back(min(f[du][i-1],sum[i]));
        f[(du+1) % 2].push_back(f[(du+1) % 2][i-1]);
        ans = max(ans,sum[i] - f[du][i]);
    }
    cout << ans;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    input();
    solve();
}