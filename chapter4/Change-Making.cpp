#include<bits/stdc++.h>
using namespace std;
int n;
int x[] = {1,5,10,25,100};
int y[5];
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cin >> n;
    for(int i=4;i>=0;i--){
        y[i] = n/x[i];
        n = n % x[i];
    }
    for(int i=0;i<5;i++){
        cout << y[i] << " ";    }
}