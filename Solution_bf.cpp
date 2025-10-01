#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve() {
    int l, r;
    cin >> l >> r;

    vector<int> b, a;
    for (int i = l; i <= r; ++i) {
        a.push_back(i);
        b.push_back(i);
    }

    ll max_sum = 0;
    vector<int> best_perm;

    do {
        ll curr_sum = 0;
        for (int i = 0; i < (int)a.size(); ++i) {
            curr_sum += (a[i] | b[i]);
        }
        if (curr_sum > max_sum) {
            max_sum = curr_sum;
            best_perm = a;
        }
    } while (next_permutation(a.begin(), a.end()));

    cout << max_sum << '\n';
    for (int x : best_perm) cout << x << " ";
    cout << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc = 1;
    cin >> tc;
    while (tc--) {
        solve();
    }

    return 0;
}
