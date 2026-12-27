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

    int y = (a>=b) ? ((a>=c) ? a : c) : ((c>=b) ? c : b);
    cout<<y<<" is Largest"<<endl;
}
