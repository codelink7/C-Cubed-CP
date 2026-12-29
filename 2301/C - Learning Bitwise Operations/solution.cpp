#include <bits/stdc++.h>
using namespace std;
 
void solve(){
    int n,k;
    cin>>n>>k;
 
    vector<int> a(n);
    for(int i=0;i<n;i++) cin>>a[i];
 
    int mask=0;
 
    for(int b=19;b>=0;b--){
        int cur=mask|(1<<b);
 
        map<int,int> mp;
        bool ok=0;
 
        for(int i=0;i<n;i++){
            mp[a[i]&cur]++;
 
            if(mp[a[i]&cur]>=k){
                ok=1;
                break;
            }
        }
 
        if(ok) mask=cur;
    }
 
    int ans=((1<<20)-1)^mask;
    cout<<ans<<"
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