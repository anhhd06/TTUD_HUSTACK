#include<bits/stdc++.h>
using namespace std;
int n;
vector<int> a;
int dem = 0,ans = 0;

void input(){
    cin >> n;
    a.resize(n+1);
    for(int i=1;i<=n;i++){
        cin >> a[i];
        if(a[i] <= 0){
            ans = max(ans,dem);
            dem = 0;
        }
        else dem += a[i];
    }
    ans = max(ans,dem);

}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    input();
    cout << ans;
}