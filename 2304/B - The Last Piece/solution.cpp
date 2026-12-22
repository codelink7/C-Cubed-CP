#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    string s;
    cin >> s;
 
    if (s.back() == 'L') {
        cout << -1 << '
';
        return;
    }
 
    long long ans = 1;
 
    for (int i = s.size() - 1; i >= 0; i--) {
        if (s[i] == 'S')
            ans = 2 * ans + 1;
        else
            ans++;
    }
 
    cout << ans << '
';
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while (t--) solve();
 
    return 0;
}
 