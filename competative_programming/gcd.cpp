#include<simplecpp>
 
int gcd (int m, int n )
{
while (m%n!=0) {
                int r=m%n;
                m=n;
                n=r;
           }
         return n;
  }
main_program {
int a=45,b=15;
cout<<gcd(a,b)<<endl;
cout<<gcd(99,47)<<endl;
}
