#include <bits/stdc++.h>
using namespace std;
#define ll long long

void vin(vector<ll>& a, int n) {
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
}
void vout(vector<ll>& a, int n) {
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
}
void solve() {
    // n quests
    // 1st always available
    // jth available if (i < j )th all completed
    // first complete a points
    // subsequent complete b points
    // k quests can be completed at max
    // find max points
    //  TC O(nlogn) max 
    ll n , k;
    cin >> n >> k;
    vector<ll> a(n);
    vin(a, n);
    vector<ll> b(n);
    vin(b, n);
    ll ans = 0;
    ll mx = 0;
    ll sum = 0;
    for(int i = 0;i < min(n , k); i++) {
        sum += a[i]; // unlock next quest
        mx = max(mx , b[i]); // compute continuous max of b[i]  
        ans = max(ans , sum + (k - i - 1) * mx); // compute max points                     
    }
    cout << ans << endl;


}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll t;
    cin >> t;
    while (t--) {
        solve();
    }
}