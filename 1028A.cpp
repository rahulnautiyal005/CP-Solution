#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
 

    int t;
    cin >> t;

    while (t--) {
        ll a, b, c, d;
        cin >> a >> b >> c >> d;

        if (b <= a && b <= c) {
            cout << "Gellyfish\n";
        } else if (a < d) {
            cout << "Flower\n";
        } else if (d <= c) {
            cout << "Gellyfish\n";
        } else {
            cout << "Flower\n";
        }
    }

    return 0;
}
