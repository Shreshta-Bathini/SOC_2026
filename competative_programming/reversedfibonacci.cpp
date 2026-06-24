#include<simplecpp>

void reversedfibonacci ( int n );
    int first=0;
    int total=1;
    int i;
    for (i=0; i<n-2; i++ ) {
                            first=total+first;
                            total=total+first;
                           }
    for (i=0; i<n; i++ ) {
                            cout<<total<<endl;
                            cout<<first<<endl;
                            total=total-first;
                            first=first-total;
                          }
main_program {
              int a;
              cin>>a;
            cout<<reversedfibonacci ( a )<<endl;
            }
                    
                            
                            
                            
