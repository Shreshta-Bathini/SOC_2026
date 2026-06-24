#include<simplecpp>
main_program {
    int i , n;
    cin>>n;
    for (i=1; i<n; i++) {
        if (n%4==0) {
               n=n/4;
               if (n==1){
               cout<<i<<endl;
               break;
               }
        }
        else if (n%3==0&&n%4!=0) {                              
            n=n-6;

if (n==1) {
                cout<<i<<endl;
                break;
    }
        
else if (n<=0) {
        cout<<"-1"<<endl;
        break;
    }
}


    else {
        n=n+5;
    }
}
}
