#include <iostream>
using namespace std;

int main() {
    int num;
    cout<<"Enter Number:";
    cin>>num;

    if(num%5 ==0 && num%3 == 0) cout<<"Divisible By both 5 and 3"<<endl;
    else if(num%5 ==0) cout<<"Divisible By 5"<<endl;
    else if(num%3 ==0) cout<<"Divisible By 3"<<endl;
    else cout<<"Not Divisible by Both"<<endl;
}