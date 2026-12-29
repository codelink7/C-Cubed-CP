#include <bits/stdc++.h>
using namespace std;
 
void solve(){
    int n,m;
    cin>>n>>m;
 
    int x,y;
    cin>>x>>y;
 
    int ans;
 
    if(x==1 || x==n || y==1 || y==m)
        ans=1;
    else
        ans=(n*m)%2==0;
 
    if(ans) cout<<"Alice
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