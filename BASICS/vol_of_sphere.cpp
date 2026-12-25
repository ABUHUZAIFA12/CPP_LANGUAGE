
#include <iostream>
using namespace std;
int main() {
    cout<<"Enter radius of sphere:";
    float r;
    cin>>r;
    float vol = (4/3)*3.141592*r*r*r;
    cout<<"Volume of the sphere is: ";
    cout<<vol<<endl;
}