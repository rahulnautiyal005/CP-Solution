#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const ll MOD = 998244353;
const int LIMIT = 1e5 + 5;

ll power_of_two[LIMIT];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    
    power_of_two[0] = 1;
    for (int i = 1; i < LIMIT; ++i) {
        power_of_two[i] = (power_of_two[i - 1] * 2) % MOD;
    }

    int test_cases;
    cin >> test_cases;
    while (test_cases--) {
        int n;
        cin >> n;

        vector<int> p(n), q(n);
        for (int i = 0; i < n; ++i) cin >> p[i];
        for (int i = 0; i < n; ++i) cin >> q[i];

        vector<int> max_pref_p(n), max_pref_q(n);
        vector<int> max_pos_p(n), max_pos_q(n);

        max_pref_p[0] = p[0];
        max_pref_q[0] = q[0];
        max_pos_p[0] = 0;
        max_pos_q[0] = 0;

        for (int i = 1; i < n; ++i) {
            if (p[i] > max_pref_p[i - 1]) {
                max_pref_p[i] = p[i];
                max_pos_p[i] = i;
            } else {
                max_pref_p[i] = max_pref_p[i - 1];
                max_pos_p[i] = max_pos_p[i - 1];
            }

            if (q[i] > max_pref_q[i - 1]) {
                max_pref_q[i] = q[i];
                max_pos_q[i] = i;
            } else {
                max_pref_q[i] = max_pref_q[i - 1];
                max_pos_q[i] = max_pos_q[i - 1];
            }
        }

        vector<ll> output(n);
        for (int i = 0; i < n; ++i) {
            int best_p = max_pref_p[i], idx_p = max_pos_p[i];
            int best_q = max_pref_q[i], idx_q = max_pos_q[i];

            int max_val = max(best_p, best_q);
            int secondary = -1;

            if (best_p == max_val && (i - idx_p) >= 0) {
                secondary = max(secondary, q[i - idx_p]);
            }
            if (best_q == max_val && (i - idx_q) >= 0) {
                secondary = max(secondary, p[i - idx_q]);
            }

            output[i] = (power_of_two[max_val] + power_of_two[secondary]) % MOD;
        }

        for (int i = 0; i < n; ++i) {
            cout << output[i] << (i + 1 == n ? '\n' : ' ');
        }
    }

    return 0;
}
