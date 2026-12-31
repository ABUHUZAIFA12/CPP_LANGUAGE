#include <iostream>
using namespace std;
void fun(int age = 20){
    cout<<"My Age is "<<age<<endl;
}
int main() {
    fun(12);
}