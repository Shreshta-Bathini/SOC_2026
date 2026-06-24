#include<simplecpp>
main_program {
char a,b;
char r='r',s='s',p='p';
cin>>a>>b;
if (a==b) 
cout<<"T"<<endl;
if (a==r&&b==p)
cout<<"2"<<endl;
else if (a==r&&b==s)
cout<<" 1 "<<endl;
else if (a==p&&b==s)
cout<<"2"<<endl;
else if (a==p&&b==r)
cout<<"1"<<endl;
else if (a==s&&b==r)
cout<<"2"<<endl;
else if (a==s&&b==p) 
cout<<"1"<<endl;
}
