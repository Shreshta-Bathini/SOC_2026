#include <iostream>
using namespace std;

int main() {
	// your code goes here
int t;
cin>>t;
while (t--) {
    int n;
    cin>>n;
    int a[n],b[n];
    for (int i=0; i<n; i++) {
        cin>>a[i];
    }
    for (int i=0; i<n; i++) {
        cin>>b[i];
    }
    int p=0;
    int q=0;
    for (int i=0; i<n; i++){
        if (a[i]>=b[i])
        p++;
        if (a[i]==b[i])
        q++;
    }
    if (p==n&&q!=n)
    cout<<"back"<<endl;
    else if (q==n)
    cout<<"both"<<endl;
    else if (p==0)
    cout<<"front"<<endl;
    else
    cout<<"none"<<endl;
}
}

