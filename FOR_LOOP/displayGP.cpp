#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"Enter Number of Terms:";
    cin>>n;

    int a = 1, r = 2;
    for(int i=1; i<=n;i++){
        cout<<a<<endl;
        a *= r;
    }
}