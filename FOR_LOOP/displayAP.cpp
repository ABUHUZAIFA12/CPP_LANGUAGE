#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"Enter Number of Terms:";
    cin>>n;

    // for(int i=2; i<=(3*n-1);i+=3){
    //     cout<<i<<endl;
    // }
    // for(int i=1; i<=n;i++){
    //     cout<<3*i-1<<endl;
    // }
    int a = 2, d = 3;
    for(int i=1; i<=n;i++){
        cout<<a<<endl;
        a += d;
    }
}