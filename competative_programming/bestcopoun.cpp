#include <iostream>
using namespace std;

int main() {
	// your code goes here
	int T;
	cin>>T;
	for (int i=0; i<T; i++) {
	    int X;
	    cin>>X;
	    int p=X-X/10;
	    int q=X-100;
	   if (p>q) {
	       cout<<"100"<<endl;
	   }
	   else 
	   cout<<X/10<<endl;
	}

}