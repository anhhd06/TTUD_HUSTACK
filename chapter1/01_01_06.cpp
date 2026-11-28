#include<bits/stdc++.h>
using namespace std;
string TEXT;
map<string,int> m;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    while (getline(cin,TEXT))
    {
       string word ="";
       for( char c : TEXT){
        if(isalnum(c)){
            word += c;
        }
        else{
            if(!word.empty()) m[word]++;
            word = "" ;
        }
       }
       if(!word.empty()) m[word]++;
    }
    for( pair<string,int> x : m){
        cout << x.first << " " << x.second << endl;
    } 
}