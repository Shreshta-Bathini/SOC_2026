#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--) {
        int n,a,b,c;
        cin>>n>>a>>b>>c;
        int r = n % (a + b+ c);
        int q = n/(a + b+ c);
        q = q * 3;
        if ( r <= a & r != 0) 
            q ++;
        
        else if ( r <= a + b && r >a  )
            q+=2;
        else if (r<a + b + c && r>a + b)
            q+=3;   
        cout<<q<<endl;     
    }
}