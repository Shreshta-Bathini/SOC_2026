#include<simplecpp>
main_program {
float sum1=0.0, sum2=0.0;
int n;
cin>>n;
for (int i=1; i<=n; i=i+2) {
     sum1+=1.00/i;
}
for (int r=2; r<=n; r+=2) {
      sum2+=1.00/r;
}
float sum=sum1-sum2;
cout<<sum<<endl;
}

