#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while (t--) {
        int n;
        cin>>n;
       if (n <= 6 || n == 9) {
            cout << "NO\n";
            continue;
        }

        cout << "YES\n";

        if ((n - 5) % 3 != 0) {
            cout << 1 << " " << 4 << " " << n - 5 << '\n';
        } else {
            cout << 2 << " " << 5 << " " << n - 7 << '\n';
        }
    }
}