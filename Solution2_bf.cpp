#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve() {
    int n;
    cin >> n;
    vector<ll> c(n);
    multiset<ll> s;
    ll sum = 0;
    for (auto &x : c) {
        cin >> x;
        sum += x;
        s.insert(x);
    }

    priority_queue<ll> pq;
    pq.push(sum);

    while (!pq.empty() && !s.empty()) {
        ll x = pq.top(); pq.pop();
        auto it = s.find(x);
        if (it != s.end()) {
            s.erase(it);
            continue;
        }

        if (x == 1) {
            cout << "NO\n";
            return;
        }

        pq.push(x / 2);
        pq.push((x + 1) / 2);  // handles odd numbers
    }

    cout << (s.empty() ? "YES\n" : "NO\n");
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while (t--) solve();
    return 0;
}
