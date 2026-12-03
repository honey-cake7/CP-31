#include <bits/stdc++.h>
using namespace std;
#define ll long long

void vin(vector<ll>& a, int n) {
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
}
void vout(vector<int>& a, int n) {
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
}
void solve() {
    ll n;
    cin >> n;

    vector<pair<ll,int>> a;

    for(int i = 0; i < n; i++) {
        ll x;
        cin >> x;
        a.push_back({x, i});
    }

    sort(a.begin(), a.end());

    vector<ll> pre(n, 0);
    pre[0] = a[0].first;

    for(int i = 1; i < n; i++) {
        pre[i] = pre[i - 1] + a[i].first;
    }

    vector<ll> ans(n);

    for(int i = 0; i < n; i++) {
        int j = i;
        int found = i;

        while(j < n) {
            auto it = upper_bound(a.begin(), a.end(),
                       make_pair(pre[j], INT_MAX));

            int idx = (it - a.begin()) - 1;

            if(idx == j) break;

            found += idx - j;
            j = idx;
        }

        ans[a[i].second] = found;
    }

    for(int i = 0; i < n; i++) {
        cout << ans[i] << " ";
    }
    cout << '\n';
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