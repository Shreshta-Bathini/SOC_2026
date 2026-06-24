#include <iostream>

using namespace std;

int main() {
	// your code goes here
int t;
for (int i=0; i<t; i++) {
   int x,y,z;
   cin>>x>>y>>z;
   if (x>=y&&x>=z)
   cout<<"PIZZA"<<endl;
   else if (x<y&&x<z)
   cout<<"NOTHING"<<endl;
   else if (x<y&&x>=z)
   cout<<"BURGER"<<endl;
   else
   cout<<"PIZZA"<<endl;
}
}
