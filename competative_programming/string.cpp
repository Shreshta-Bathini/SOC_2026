#include<iostream>
#include<string>
using std::cin;
using std::cout;
using std::endl;
using std::string;
int size (string str1, string str2, int m, int n) {
    while (m>=0&&n>=0) {
    if (m==0&&n==0) return 0;
    else if (str1[m-1]==str2[n-1])
    return 1+size (str1, str2, m-1, n-1);
    else 
    return size (str1,str2,m-1,n-1);
    }
}
int main () {
    string str1;
    string str2;
    cin>>str1>>str2;
    int m=str1.length();
    int n=str2.length();
    cout<<size(str1 , str2, m, n)<<endl;
}    



