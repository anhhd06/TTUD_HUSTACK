#include<bits/stdc++.h>
using namespace std;
int a[16][16];
bool visited[16][16];
int M,N;
int xs,ys,xt,yt;
int dx[] = {1,-1,0,0};
int dy[] = {0,0,1,-1};
int ans = 0, f = 0;
void input(){
    cin >> M >> N;
    cin >> xs >> ys;
    cin >> xt >> yt;
    for(int i=1;i<=M;i++){
        for(int j=1;j<=N;j++){
            cin >> a[i][j];
            if(a[i][j] == 0) visited[i][j] = true;
        }
    }
}
bool check(int x,int y){
    if(x < 1 || x > M) return false;
    if(y < 1 || y > N) return false;
    if(visited[x][y]) return false;;
    return true;

}
void Try(int x,int y){
    if( x==xt && y==yt){
        ans = max(ans,f);
        return;
    }
    int new_x,new_y;
    for(int i=0;i<4;i++){
        new_x = x + dx[i];
        new_y = y + dy[i];
        if(check(new_x,new_y)){
            visited[new_x][new_y] = true;
            f += a[new_x][new_y];
            Try(new_x,new_y);
            visited[new_x][new_y] = false;
            f -= a[new_x][new_y];
        }
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    input();
    f += a[xs][ys];
    visited[xs][ys] = true;
    Try(xs,ys);
    cout << ans;
}