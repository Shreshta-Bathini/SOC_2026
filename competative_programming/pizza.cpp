#include <iostream>
using namespace std;

int main() {
	// your code goes here
int t; cin>>t;
while (t--) {
    int n; cin>>n;
    int k; cin>>k;
    for (int i=1; i<n+1; i++) {
        if ((k*i)%n==0) {
        cout<<i<<endl;
        break;
        }
      }
    }
}
