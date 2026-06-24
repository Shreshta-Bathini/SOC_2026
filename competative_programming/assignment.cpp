#include<simplecpp>

int *x,*y,z=3,b[3];
x=&b;
y=&x;
z=y;
y=*x;
y=*b;
