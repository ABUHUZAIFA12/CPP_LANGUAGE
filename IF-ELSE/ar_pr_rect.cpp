#include <iostream>
using namespace std;

int main() {
    float l,b;
    cout<<"Enter Length:";
    cin>>l;
    cout<<"Enter Breadth";
    cin>>b;

    float area = (l*b);
    cout<<"Area of Rectangle = "<<area <<endl;
    float perimeter = (l+b);
    cout<<"Perimeter of Rectangle = "<<perimeter <<endl;

    if(area > perimeter) cout<<"Area of Rectangle is greater than the Perimeter."<<endl;
    else cout<<"Area of Rectangle is not greater than the Perimeter."<<endl;
}