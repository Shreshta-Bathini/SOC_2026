#include<simplecpp>

int updatepositionX (int x, char D,int s) {
                if (D=="E") 
                   x=x+s;
                else if (D=="W")
                   x=x-s;
           return x;
     }

int updatepositionY (int y, char D, int s) {
                  if (D=="N")
                  y=y+s;
                  else if (D=="S")
                  y=y-s;
               return y;
}
main_program {
int x,y,s;
char D;
cin>>x>>y;
cout<<x<<" "<<y<<endl;
while (true)
int m=x;
int n=y;
cin>>D>>s;
int a=updatepositionX ( x D s)
int b=updatepositionY ( y D s)
if (m*x>=0&&n*y>=0) 
      cout<<a<<b<<endl;
else if (m*x<=0&&n*y>=0){
        cout<"Quadrant changed to 2"<<endl;
        cout<<a<<b<<endl;
}
else if (m*x<=0&&n*y<=0){
        cout<<"Quadrant changed to 3"<<endl;
        cout<<a<<b<<endl;
}
else {
     cout<<"Quadrant changend to 4"<<endl;
     cout<<a<<b<<endl;
}
}



