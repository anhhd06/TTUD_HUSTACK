#include<bits/stdc++.h>
using namespace std;
const int maxN = 12,maxK = 5;
int d[maxN + 1];
int c[maxN + 1][maxN + 1];
int n,K,Q,f = INT_MAX,f_now = 0,Cmin = INT_MAX;
//
bool visited[maxN + 1];
int y[maxK + 1]; // điểm bắt đầu của xe i
int load[maxK + 1];
int nbR = 0,segments;
void input(){
    cin >> n >> K >> Q;             
    for(int i=1 ;i<=n;i++){
        cin >> d[i];
    }
    for(int i=0;i<=n;i++){
        for(int j=0;j<=n;j++){
            cin >> c[i][j];
            if( i!=j ) Cmin = min(Cmin,c[i][j]);        }
    }
}
bool check(int u,int k){
    if(u > 0 && visited[u]) return false;
    if(load[k] + d[u] > Q) return false;
    return true;
}
void Try_X(int v, int k){
    if( v == 0){
        if( k < K){
            Try_X(y[k+1],k+1);
        }
        return;
    }
    for(int u = 0;u <= n;u++){
        if(check(u,k)){
            visited[u] = true;
            load[k] += d[u]; f_now += c[v][u];
            segments ++;
            if( u > 0){
                if(f_now + Cmin * (n + nbR -segments) < f) Try_X(u,k);
            }
            else{
                if(k == K){
                    if(segments == n + nbR) f = min(f,f_now);
                }
                else Try_X(y[k+1],k+1);
            }
            visited[u] = false;
            load[k] -= d[u]; f_now -= c[v][u];
            segments --;
        }
    }
}
void Try_Y(int k){
    if(k == K + 1){
        segments = nbR;
        Try_X(y[1],1);
        return;
    }
    int start;
    if(y[k-1] == 0 && k < K) start = 0;
    else start = y[k-1] + 1;
    for(int v = start ; v <= n; v++){
        y[k] = v;
        load[k] = d[v];
        f_now += c[0][v];
        if( v!= 0){
            nbR ++;
            visited[v] = true;
        }
        Try_Y(k+1);
        f_now -= c[0][v];
        if( v!= 0){
            nbR --;
            visited[v] = false;
        }
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    input();
    Try_Y(1);
    cout << f;
}