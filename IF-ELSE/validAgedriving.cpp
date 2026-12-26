#include <iostream>
using namespace std;

int main() {
    int age;
    cout<<"Enter Your Age: ";
    cin>>age;

    if(age>=18){
        cout<<"You Can Drive"<<endl;
        cout<<"But You need a driving License"<<endl;
    }
    else{
      cout<<"You cannot Drive"<<endl;  
    }
}