#include<bits/stdc++.h>
using namespace std;
const int maxN = 1e9;
long long c[1000][1000];
int n,N = 0;
void input(){
    cin >> n;
    int xi,yi;
    long long ci;
    for(int i=1;i<=n;i++){
        cin >> xi >> yi >> ci;
        c[xi][yi] += ci;
        N = max(N,max(xi,yi));
    }
}
void solve(){
    long long ans = 0;
    for(int i=0;i<=N;i++){
        for(int j = 0;j <= N;j++){
            if( i == 0 && j == 0) continue;
            else if(i == 0){
                c[i][j] = c[i][j] + c[i][j-1];
            }
            else if(j == 0){
                c[i][j] = c[i][j] + c[i-1][j];
            }
            else{
                c[i][j] = c[i][j] + max(c[i-1][j], max( c[i][j-1],c[i-1][j-1]));
            }
            ans = max(ans,c[i][j]);
        }
    }
    cout << ans;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    input();
    solve();
}