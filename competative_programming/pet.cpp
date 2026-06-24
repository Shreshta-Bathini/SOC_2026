#include <iostream>
using namespace std;

int main() {
	// your code goes here
int t;
cin>>t;
while (t--){
    int n;
    cin>>n;
    bool p=true;
    int a[n];
    vector<int> v (100,0);
    for (int i=0; i,n; i++) {
        cin>>a[i];
        v[a[i]-1]++;
    }
    for (int x:v) {
        if (x%2!=0) {
            cout<<"NO"<<endl;
            p=false;
            break;
        }
    }
    if (p)
    cout<<"YES"<<endl;
    
}
}

