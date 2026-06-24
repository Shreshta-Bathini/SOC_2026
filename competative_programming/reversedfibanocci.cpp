
void reversedfibonacci ( int n ) {
    int first=0;
    int total=1;
    int i;
    int c=n-2;
    int limit = (c%2==0)?(c/2) :((c/2)+1);
    for (i=0; i<limit; i++ ) {
                            first=total+first;
                            total=total+first;
                           }
if ((n-2)/2!=0 )
    cout<<first<<endl;
else {
    cout<<total<<endl;
    cout<<first<<endl;
}
    for (i=0; i<n-2; i++ ) {
                            total=total-first;
                            first=first-total;
                            cout<<total<<endl;
                          }
}
main_program {
              int a;
              cin>>a;
            reversedfibonacci ( a );
            }


