#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        long long n;
        cin >> n;
        
        long long s = (long long)sqrt((double)n);
        while (s * s < n) s++;
        while ((s - 1) * (s - 1) >= n) s--;
        
        cout << s - 1 << "\n";
    }
    return 0;
}