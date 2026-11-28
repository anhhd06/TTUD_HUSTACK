#include<bits/stdc++.h>
using namespace std;
int L,k,ans = 0;
void input(){
    cin >> L >> k;
    int dem = 0,a;
    for(int i=1;i<=L;i++){
        cin >> a;
        if(a == 1){
            if(dem >= k) ans += dem - k + 1;
            dem = 0;
        }
        else {
            dem ++;
            if(i == L || dem >= k) ans += dem - k + 1;
        }
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    input();
    cout << ans;
}