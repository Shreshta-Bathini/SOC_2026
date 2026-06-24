#include<simplecpp>
int post(int& x) {
int oldx=x;
x=x+1;
return oldx;
}
main_program {
int x;
cin>>x;
cout<<post(x);
