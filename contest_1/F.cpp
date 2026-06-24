#include <bits/stdc++.h>
using namespace std;

int main() {

    unordered_set<long long> cubes;

    for (long long i = 1; i <= 10000; i++) {
        cubes.insert(i * i * i);
    }

    int t;
    cin >> t;

    while (t--) {
        long long x;
        cin >> x;

        bool ok = false;

        for (long long i = 1; i <= 10000; i++) {
            long long a = i * i * i;

            if (a >= x) break;

            if (cubes.count(x - a)) {
                ok = true;
                break;
            }
        }

        cout << (ok ? "YES" : "NO") << '\n';
    }

    return 0;
}