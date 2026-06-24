#include<simplecpp>
main_program {
    int n;
    cin>>n;
    int p=1;
    repeat(n) {
        cout<<p;
        p++;
    }
    cout<<""<<endl;
    repeat (n-2) {
        cout<<"1";
        repeat (n-2) {
            cout<<" ";
        }
cout<<n<<endl;
    }
    int u=1;
    repeat(n) {
        cout<<u;
        u++;
    }
    cout<<""<<endl;
}
