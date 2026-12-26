#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"Enter a Number:";
    cin>>n;

    if(n>=1000){
        if(n <= 999)cout<<"It is Three digit Number"<<endl;
        else cout<<"Not a three digit number";
    }
    else cout<<"Not a Three Digit Number"<<endl;
}