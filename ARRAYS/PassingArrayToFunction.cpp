#include <iostream>
using namespace std;
void change(int y[]){ //here y is not a new array its like new name of the array......
    y[0] = 20;
}
int main() {
    int x[] = {1,2,3,4};
    change(x); //In array value is not going to the function......the address '&x[0]' goinng to the function.....
    cout<<x[0]<<endl;
}