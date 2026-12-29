#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"Enter Number:";
    cin>>n;
    // for(int i=1; i<=n; i++){
    //     for(int j=1; j<=i; j++){
    //         cout<<"  ";    
    //     }
    //     for(int j=1; j<=(2*n+1-2*i); j++){
    //         cout<<"* ";    
    //     }
    //     cout<<endl;
    // }

    //Method-2.....

    int nst =2*n-1, nsp=0;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=nsp; j++){
            cout<<"  ";    
        }
            for(int j=1; j<=nst; j++){
            cout<<"* ";    
        }
        nsp++;
        nst-= 2;
        cout<<endl;
    }
}