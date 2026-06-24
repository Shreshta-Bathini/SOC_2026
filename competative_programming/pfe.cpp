#include<simplecpp>
main_program {
      int a,b;
      cin>>a>>b;
      bool a_covers_b=true;
      for ( d=2; abs(b)>1; (b%d==0)?b/=d:d++) {
          if (b%d==0&& a%d!=00) {
                      a_covers_b=false;
                       break;
              }
}
