#include<iomanip>
#include<simplecpp>

void areaofshapes (int a, double b,double c, double &area) {
                  if (a==1)
                     area=(b*c)/2;
                  else if (a==2)
                     area=b*c;
                  else if (a==3)
                     area=(b*c)/2;

}
int main() {
  int a;
  double b,c,area;
  cin>>a>>b>>c;
  areaofshapes (a,b,c,area);
  cout<<setprecision(2)<<fixed<<area<<endl;
  return 0;
}
#
