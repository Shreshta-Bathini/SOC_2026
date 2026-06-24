#include<simplecpp>

void isperfect (int n) {
            int sum=0;
            int i;
        for (i=1; i<n-1; i++) {
                  if (n%i==0)
                     sum=sum+i;
        }
 if (n==sum)
  cout<<"true"<<endl;
 else 
  cout<<"false"<<endl;
}
main_program {
int n;
cin>>n;
isperfect(n);
}
