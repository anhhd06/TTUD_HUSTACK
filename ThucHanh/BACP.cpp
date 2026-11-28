#include<bits/stdc++.h>
using namespace std;
const int N = 17,M = 6;
int n,m;
int credit[N]; // luu tin chi cua cac mon;
vector<int> TQ[N]; // luu cac mon ma phai hoc mon thu i truoc
int countTQ[N]; // luu so mon tien quyet của i, ban dau la ko
int order[N]; // thu tu hoc cac mon

void input(){
    cin >> n >> m;
    for(int i=1;i<=n;i++){
        cin >> credit[i];
    }
    int check = 0;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cin >> check;
            if(check){
                TQ[i].push_back(j);
                countTQ[j]++;
            }
        }
    }
}

void topo(){  // ham sap xep thu tu hoc
    queue<int> q;
    for(int i=1;i<=n;i++){
        if(countTQ[i] == 0) q.push(i);
    }
    int index = 1;
    while (!q.empty())
    {
        int top = q.front();
        order[index] = top;
        for(int x :TQ[top]){
            countTQ[x]--;
            if(countTQ[x] == 0) q.push(x); 
        }
        index ++;
    }
}

void Try(int k){ // ham chon ky hoc cho mon k theo thu tu topo
    
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    input();
    topo();
    
}