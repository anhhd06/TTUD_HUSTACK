#include<bits/stdc++.h>
using namespace std;
const int N= 1e3 + 1;
int A[N][N],n,m,r,c,kqua = INT_MAX;

int dist[N][N]; // luu xem la buoc di thu may va check xem da tham chua.

queue < pair <int,int> > q;
int dx[] = {1,0,-1,0};
int dy[] = {0,1,0,-1};

void input(){
    memset( dist,-1,sizeof(dist) );
    cin >> n >> m >> r >> c;
    for(int i=1; i <= n;i++){
        for(int j =1; j<= m ; j++){
            cin >> A[i][j];
        }
    }
    q.push({r,c});
    dist[r][c] = 0;
}

void solve(){
    while (!q.empty())
    {
        pair<int,int> fr = q.front();
        int x = fr.first, y = fr.second ;
        q.pop();
        if( x == 1 || x == n || y == 1 || y == m){
            kqua = min(kqua,dist[x][y]+1);
            break;
        }
        for(int i =0 ; i<4 ;i++){
            int a = x + dx[i];
            int b = y + dy[i];
            if(dist[a][b] == -1 && A[a][b] == 0){
                q.push({a,b});
                dist[a][b] = dist[x][y] + 1;
            }
        }
    }
    if(kqua == INT_MAX) cout << -1;
    else cout << kqua;
    
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    input();
    solve();
}