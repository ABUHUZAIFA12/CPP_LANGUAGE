#include <iostream>
using namespace std;

int main() {
    int a,b,c;
    cout<<"Enter First Number:";
    cin>>a;
    cout<<"Enter Second Number:";
    cin>>b;
    cout<<"Enter Third Number:";
    cin>>c;

    if(a>=b && a>=c) cout<<a<<" is Largest"<<endl;
    else if(b>=a && b>=c) cout<<b<<" is Largest"<<endl;
    else cout<<c<<" is Largest"<<endl;
}