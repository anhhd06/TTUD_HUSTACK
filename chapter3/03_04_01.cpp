#include<bits/stdc++.h>
using namespace std;
int H,W,n;
vector<int> h;
vector<int> w;
bool mark[11][11];
void input(){
    cin >> H >> W ;
    cin >> n;
    int a,b;
    for(int i=1;i<=n;i++){
        cin >> a >> b;
        h.push_back(a);
        w.push_back(b);
    }
}
bool check(int vo,int vx,int vy,int k){
    int hk = h[k-1], wk = w[k-1];
    if(vo == 1){
        hk = w[k-1]; wk = h[k-1];
    }
    if(vx + wk > W) return false;
    if(vy + hk > H) return false;
    for(int x = vx ; x < vx + wk;x++){
        for(int y = vy ; y < vy + hk;y++){
            if(mark[x][y]) return false;
        }
    }
    return true;
}
void domark(int vo,int vx,int vy,int k, bool value){
    int hk = h[k-1], wk = w[k-1];
    if(vo == 1){
        hk = w[k-1]; wk = h[k-1];
    }
    for(int x = vx ; x < vx + wk;x++){
        for(int y = vy ; y < vy + hk ;y++){
            mark[x][y] = value;
        }
    }
}
bool Try(int k){
    for(int vo=0;vo<=1;vo++){
        int hk = h[k-1],wk = w[k-1];
        if(vo == 1){
            hk = w[k-1];
            wk = h[k-1];
        }
        for(int vx = 0;vx <= W - wk;vx++){
            for(int vy = 0; vy <= H - hk ; vy++){
                if(check(vo,vx,vy,k)){
                    domark(vo,vx,vy,k,true); // đánh dấu đã cắt
                    if(k == n) return true;
                    if(Try(k+1)) return true;
                    domark(vo,vx,vy,k,false); // trả lại
                }
            }
        }
    }
    return false;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    input();
    cout << Try(1);
}