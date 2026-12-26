#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"Enter a Number:";
    cin>>n;

    if(n>=1000 && n<= 9999) cout<<"It is Four digit Number"<<endl;
    else cout<<"Not a Four Digit Number"<<endl;
}