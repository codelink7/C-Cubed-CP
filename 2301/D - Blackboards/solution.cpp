#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin>>t;
 
    while(t--) {
        int n,m;
        cin>>n>>m;
 
        vector<ll> a(n),sbd(m);
 
        for(auto &x:a) cin>>x;
        for(auto &x:sbd) cin>>x;
 
        sort(a.rbegin(),a.rend());
        sort(sbd.rbegin(),sbd.rend());
 
        vector<ll> p(n+1,0),q(m+1,0);
 
        for(int i=0;i<n;i++)
            p[i+1]=p[i]+a[i];
 
        for(int i=0;i<m;i++)
            q[i+1]=q[i]+sbd[i];
 
        ll mscr=LLONG_MIN;
 
        for(int k=1;k<=min(n-1,m);k++)
            mscr=max(mscr,2*p[k+1]-a[k]+2*q[k]);
 
        for(int k=1;k<=min(m-1,n);k++)
            mscr=max(mscr,2*q[k+1]-sbd[k]+2*p[k]);
 
        for(int k=1;k<=min(n,m);k++) {
            mscr=max(mscr,2*p[k]+2*q[k]-sbd[k-1]);
            mscr=max(mscr,2*p[k]+2*q[k]-a[k-1]);
        }
 
        cout<<mscr<<'
';
    }
 
    return 0;
}
 