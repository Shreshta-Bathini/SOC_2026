#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m, d;
    cin >> n >> m >> d;

    vector<int> a(n * m);
    for (int i = 0; i < n * m; i++)
        cin >> a[i];

    int r = a[0] % d;
    for (int x : a) {
        if (x % d != r) {
            cout << -1 << endl;
            return 0;
        }
    }

    sort(a.begin(), a.end());
    int median = a[n * m / 2];

    long long ans = 0;
    for (int x : a)
        ans += abs(x - median) / d;

    cout << ans << endl;
    return 0;
}