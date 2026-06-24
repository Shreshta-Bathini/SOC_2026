#include <iostream>
using std::cout; using std::cin; using std::endl; using std::swap;
void max_to_end(int A[], int n) { // swap max(A[0],..,A[n-1]) with A[n-1]
    int maxi=0;
    for(int i=1; i<n; i++)
         if(A[i] > A[maxi])
             maxi = i;
    swap(A[maxi],A[n-1]);
}
int main() {
  int n;
  cin>>n;
  int A[] ;
   // read numbers to be sorted into A[0] to A[n-1]
  for (int i=n; i>0; i--)
    max_to_end(A,i); // call max_to_end on the unsorted part of A
  ... // print out sorted A
}
