#include<bits/stdc++.h>
using namespace std;
int n,t;
vector<int> s;
void input(){
    cin >> n;
    s.resize(n);
    for(int i=0;i<n;i++){
        cin >> s[i];
    }
    cin >> t;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    input();
    int dem = 0;
    for(int i=0;i<n;i++){
        if(s[i] == t) dem ++;
    }
    cout << dem;
    
}