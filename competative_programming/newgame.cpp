#include <iostream>
using namespace std;

int main() {
	// your code goes here
int t;
cin>>t;
while (t--) {
    int n;
    string s,r;
    cin>>n>>s>>r;
    int p=0;
    int q=0;
    
    for (int i=0; i<n; i++) {
        if (s[i]==1)
        p++;
        if (r[i]==1)
        q++;
    }
    if (p==q)
    cout<<"YES"<<endl;
    else
    cout<<"NO"<<endl;
}
}

