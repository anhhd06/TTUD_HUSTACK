#include<bits/stdc++.h>
using namespace std;
const int N = 11;
int C[2*N+1][2*N+1], a[2*N+1], Cmin = INT_MAX,kqua = INT_MAX;
bool checkpoint[2*N+1];
int n,K,pre = 0,prek = 0;

void input(){
    a[0] = 0;
    cin >> n >> K;
    for(int i=0;i<=2*n;i++){
        for(int j=0;j<=2*n;j++){
            cin >> C[i][j];
            if(i!=j && C[i][j]<Cmin) Cmin = C[i][j];
        }
    }
}

bool check(int i,int k){
    if(checkpoint[i] == true) return false;
    if(i>n){
        if(checkpoint[i-n] == false) return false;
    }
    else{
        if(prek + 1 > K) return false;
    }
    return true;
}

void Try(int k){
    if(k==2*n+1){
        pre += C[a[k-1]][0];
        kqua = min(kqua,pre);
        pre -= C[a[k-1]][0];
        return;
    }
    if( pre + Cmin*(2*n + 1 - k +1) > kqua) return;
    for(int i=1;i<=2*n;i++){
        if(check(i,k)){
            a[k] = i;
            pre += C[a[k-1]][i];
            checkpoint[i] = true;
            if(i>n) prek--;
            else prek++;
            if(pre + Cmin*(2*n + 1 - k) < kqua) Try(k+1);
            pre -= C[a[k-1]][i];
            checkpoint[i] = false;
            if(i>n) prek++;
            else prek--;

        }
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    input();
    Try(1);
    cout << kqua;
}