#include<iostream>
using namespace::std;
int main() {
    bool seen[10];
    int count[10]= {};
    int n;
    bool f,p;
    f=true;
    p=true;
    for (int i=0; i<10; i++) {
        cin>>n;
        if (0<=n&&n<=9) {
            count[n]++;
            seen[i]=true;

        }
        else {
        cout<<"invalid"<<endl;
        f=false;
        break;
        }
    }
    while (f) {
    for (int j=0; j<10; j++) {
        if (count[j]==0) {
        cout<<"Invalid"<<endl;
        p=false;
        break;
    }
}
if (p)
cout<<"Valid"<<endl;
    }
}
