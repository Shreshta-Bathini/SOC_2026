#include<iostream>
using std::cout;
using std::cin;
using std::endl;
using std::string;
void GenerateParentheses (int ind , int open, int close, int n, string& s) {
    if (n==close) {
        cout<<s<<endl;
        return;
    } 
    else if (open<n) {
        s[ind]='(';
        GenerateParentheses(ind+1,open+1,close,n,s);
    }

    else if  (open>close) {
        s[ind]=')';
        GenerateParentheses(ind+1,open,close+1,n,s);   
    }

}
int main () {
    int n;
    cin>>n;
    string s(2*n, ' ');
    GenerateParentheses(0,0,0,n,s);
    return 0;
    

}
