#include<simplecpp>
main_program {
int N ;
int a=0;
    cout<<"Enter number: ";
    cin>>N;
    int x = 0;
    int y = 1;
    while( y < N) {
y = y*2;
x++;
 a+=x; }
cout<<a<<endl;
}
