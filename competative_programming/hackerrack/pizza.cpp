#include <iostream>
using namespace std;

int main() {
	// your code goes here
int t; cin>>t;
while (t--) {
    int n; cin>>n;
    int k; cin>>k;
    int i=1;
    while (!((k*i)%n==0))
    {
       i++; /* code */
    }
    cout<<i<<endl;
    }
}