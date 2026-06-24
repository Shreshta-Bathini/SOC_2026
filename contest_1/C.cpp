#include<bits/stdc++.h>
using namespace std ;

int main() {
    int t;
    cin>>t;
    while (t--) {
        int l, r;
        cin>>l>>r;
        int s = 1 ; 
        int d = 1;
        while ( l <= r-d) {
            l = l + d;
            d ++;
            s ++;
        }
        cout<<s<<endl;

    }
}