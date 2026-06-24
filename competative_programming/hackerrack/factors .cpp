#include <iostream>
using namespace std;

int factorial (int m) {
    for (int i=1; i<m; i++)
    m=m*i;
    return m;
}
void factors (int b[], int n) {
    for (int i=0; i<n; i++) {
        int sum=0;
        for (int i=1; i<b[i]+1; i++) {
            if (b[i]%i==0)
            sum++;
        }
        cout<<sum<<" ";
    }
    cout<<endl;
}
int main() {
	// your code goes here
int n,m;
cin>>n>>m;
int a[n];
int b[n];
for (int i=0; i<n; i++) {
    cin>>a[i];
    b[i]=a[i]*factorial(m);
}
factors(b,n);

}
