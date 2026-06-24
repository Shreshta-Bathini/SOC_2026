#include<simplecpp>
#include<cmath>
struct TrigExpression {
    double A,B;
};
void convertForm ( TrigExpression t) {
    cout<<t.A<<"*sinx+"<<t.B<<"*cosx"<<endl;
    double R=sqrt(t.A*t.A+t.B*t.B);
    double theta=atan2(t.B,  t.A);
    cout<<R<<"*sin(x+"<<theta<<")"<<endl;
}


int main () {
    TrigExpression p;
    cin>>p.A>>p.B;
    convertForm(p);
    
}

