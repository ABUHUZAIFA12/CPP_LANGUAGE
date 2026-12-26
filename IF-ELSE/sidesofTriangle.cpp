#include <iostream>
using namespace std;

int main() {
    int a,b,c;
    cout<<"Enter First Side:";
    cin>>a;
    cout<<"Enter Second Side:";
    cin>>b;
    cout<<"Enter Third Side:";
    cin>>c;

    if(a+b > c && b+c > a && c+a >b) cout<<"It is a Triangle"<<endl;
    else cout<<"It is not a Triangle"<<endl;
}