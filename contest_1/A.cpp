#include <bits/stdc++.h>
using namespace std ;

int main() {
    int t;
    cin>>t;
    while (t--) {
    int n, x;
    cin>>n;
    cin>>x;
    int a[n];
    
    cin>>a[0];
    int m = a[0]; 
    for (int i = 1 ; i<n; i++) {
        cin>>a[i];
        m = max (m,a[i]-a[i-1]);
    }
    m = max ( m, 2 *(x-a[n-1]));
   cout<<m<<endl;
}
}