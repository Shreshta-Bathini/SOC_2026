#include<simplecpp>
main_program {
int N[26];
for (int i=0; i<26; i++)
 N[i]=0;
char c;
for(cin >> c; c >= 'a' && c <= 'z'; cin >> c)
  N[c-'a'] ++;
for (char c='a'; c <= 'z'; c++)
  cout << "#" << c << " = " << N[c-'a'] << endl;
}
