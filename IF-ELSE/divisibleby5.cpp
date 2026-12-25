#include <iostream>
using namespace std;

int main() {
    int num;
    cout<<"Enter a positive number: ";
    cin>>num;

    if(num%5 == 0) cout<<"divisible by 5"<<endl;
    else cout<<"Not Divisible by 5"<<endl;
}