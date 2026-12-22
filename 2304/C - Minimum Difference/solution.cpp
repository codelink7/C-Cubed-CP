#include <bits/stdc++.h>
using namespace std;
 
using ll = long long;
 
void solve() {
    ll n, s;
    cin >> n >> s;
 
    ll L = n * (n - 1) / 2;
 
    if (s < n * (n + 1) / 2) {
        cout << -1 << '
';
        return;
    }
 
    ll T = L + (s - L) % n;
 
    auto good = [&](ll d) {
        ll R = n * (2 * d - n + 1) / 2;
        return T <= R;
    };
 
    ll lo = n - 1, hi = s;
 
    while (lo < hi) {
        ll mid = lo + (hi - lo) / 2;
 
        if (good(mid))
            hi = mid;
        else
            lo = mid + 1;
    }
 
    ll d = lo;
 
    vector<ll> b(n);
 
    for (int i = 0; i < n; i++)
        b[i] = i;
 
    ll extra = T - L;
 
    for (int i = n - 1; i >= 0; i--) {
        ll limit = (i == n - 1 ? d : b[i + 1] - 1);
        ll add = min(extra, limit - b[i]);
 
        b[i] += add;
        extra -= add;
    }
 
    ll x = (s - T) / n;
 
    for (int i = 0; i < n; i++)
        cout << x + b[i] << " ";
 
    cout << '
';
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while (t--)
        solve();
 
    return 0;
}
 