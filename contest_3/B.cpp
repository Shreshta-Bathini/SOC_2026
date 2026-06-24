#include <bits/stdc++.h>
using namespace std;

int main() {
    
    
    int t;
    cin >> t;
    
    while (t--) {
        int n, m;
        cin >> n >> m;
        
        vector<int> petals(n);
        for (int i = 0; i < n; i++) cin >> petals[i];
        
       
        map<int, int> cnt;
        for (int p : petals) cnt[p]++;
        
       
        vector<pair<int,int>> keys(cnt.begin(), cnt.end());
        int sz = keys.size();
        
        long long best = 0;
        
        for (int i = 0; i < sz; i++) {
            int k = keys[i].first;
            
            if (k == 0) continue;
            int max_high = 0;
            if (i + 1 < sz && keys[i+1].first == k + 1)
                max_high = keys[i+1].second;
            
           
            for (int x = max_high; x >= 0; x--) {
                long long cost_high = (long long)x * (k + 1);
                if (cost_high > m) continue;
                
                long long remaining = m - cost_high;
                long long buy_low = min((long long)keys[i].second, remaining / k);
                long long total = (long long)x * (k + 1) + buy_low * k;
                best = max(best, total);
            }
        }
        
        cout << best << "\n";
    }
    
    return 0;
}