#include <iostream>
#include<vector>
using namespace std;

int main() {
	// your code goes here
int t;
cin>>t;
while (t--) {
    int n,x;
    cin>>n>>x;
    vector<pair<int,int> > v;
    for (int i=0; i<n; i++) {
        cin>>v[i].first>>v[i].second;
    }
    int p=v[0].second;
    for (int i=1; i<n; i++) {
        if (v[i].first<=x) {
            if (v[i].second>p)
            p=v[i].second;
        }
        
    }
    cout<<p<<endl;
}
}

