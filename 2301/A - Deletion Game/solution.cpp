#include <bits/stdc++.h>
using namespace std;
 
void solve(){
    int n;
    cin>>n;
 
    int a[35];
    for(int i=0;i<n;i++) cin>>a[i];
 
    int ans=0;
 
    for(int i=0;i<n;i++){
        bool ok=0;
 
        for(int j=0;j<i;j++){
            for(int k=j;k<i;k++){
                if(a[j]+a[k]==a[i]){
                    ok=1;
                    break;
                }
            }
            if(ok) break;
        }
 
        if(ok) ans++;
    }
 
    cout<<ans<<endl;
}
 
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}