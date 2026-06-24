#include <iostream>
using namespace std;
int* max(int *p, int *q){
  cout<<p<<" "<<q<<endl;
   return *p > *q ? p : q;
}
int main(){
int a, b;
a=5;
b=6;
max(&a,&b);
cout<<a<<" "<<b<<" "<<&a<<" "<<&b<<" "<<max(&a,&b);
}
