#include <bits/stdc++.h>
using namespace std;
 
void solve(){
    int nrw,m;
    cin>>nrw>>m;
 
    int x,y;
    cin>>x>>y;
 
    int gres;
 
    if(x==1 || x==nrw || y==1 || y==m)
        gres=1;
    else
        gres=(nrw*m)%2==0;
 
    if(gres) cout<<"Alice
";
    else cout<<"Bob
";
}
 
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin>>t;
 
    while(t--){
        solve();
    }
}