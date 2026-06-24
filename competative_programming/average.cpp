#include <iostream>
using namespace std;

int main() {
	// your code goes here
int t;
cin>>t;
while (t--) {
    int n;
   cin>>n;
    int p[n];
    int s=n;
    for (int i= 0; i<n; i++ ) {
        p[n-1-i]=s;
       if (s>1)
       p[i]=s-1;
        s=s-2;
    }
    for (int i=0; i<n; i++) {
        cout<<p[i]<<" ";
    }
    cout<<endl;
    
}
}

