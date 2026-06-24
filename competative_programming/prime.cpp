#include<simplecpp>

bool prime(int n) {
                   int d=2;
                   while (d<n) {
                   if (n%d==0) {
                               return 0;
                               break;
                              }
                   else 
                       d++;
                }
            return 1;
}
main_program {
        int p;
        cin>>p;
        cout<<(prime(p)?"True":"False")<<endl;
}

