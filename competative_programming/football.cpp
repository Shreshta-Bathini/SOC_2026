#include <iostream>
using namespace std;

int main() {
	// your code goes here
int t;
cin>>t;
while (t--) {
    int n;
    cin>>n;
    int a[n],b[n],c[n];
    for (int i=0; i<n; i++) {
        cin>>a[i];
    }
    for (int i=0; i<n; i++) {
        cin>>b[i];
    }
    for (int i=0; i<n; i++) {
        if ((a[i]*20-b[i]*10)>0)
        c[i]=a[i]*20-b[i]*10;
        else
        c[i]=0;
    }
    int p=c[0];
    for (int i=0; i<n; i++) {
        if (c[i+1]>p)
        p=c[i+1];
    }
    cout<<p<<endl;
    
}
}

