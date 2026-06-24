#include<iostream>
using std::cin;
using std::cout;
using std::endl;
double dot (float I[2]) {
  return I[0]*I[1];
}
int main() {
float I[2];
float J[2];
cin>>I[0]>>J[0]>>I[1]>>J[1];
double dotproduct=dot(I) +dot(J);
cout<<dotproduct<<endl;
}
