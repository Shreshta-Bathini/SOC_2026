#include <iostream>
using namespace std;
int pOw(int n) {
    if (n==0)
    return 1;
    int p=2;
    while (n>1) {
        p=p*(2);
        n--;
    }
    return p;
}

string increase (int n, string s) {
  
   
   s.push_back(0);
   return s;
}
string replace (int n, string s) {
    for (int i=0; i<n; i++) {
        if (s[i]=='0') {
            s[i]='1';
            break;
        }
        
    }
    return s;
}
int sum (int n, string s) {
    int p=0;
    for (int i=0; i<n; i++) {
        p+=s[i]*pOw(i);
    }
    return p;
}
int main() {
	// your code goes here
int t;
cin>>t;
while (t--) {
    int n,k;
    cin>>n,k;
    string s;
    cin>>s;
    while (k--) {
        string r=increase(n,s);
        string h=replace(n,s);
        if (sum(n+1,r)>sum(n,h)) {
            n++;
            s=r;
        }
        else
        s=h;
    }
    cout<<s<<endl;
}
}

