#include <iostream>
using namespace std;

int main() {
    int marks[]{75,45,57,68,98,33};
    //cout<<marks<<endl; //This will not print the whole array this will give the address of the variable.....
    cout<<marks[2]<<endl;
    marks[2] = 67;
    cout<<marks[2]<<endl;
    cin>>marks[2];
    cout<<marks[2]<<endl;
}