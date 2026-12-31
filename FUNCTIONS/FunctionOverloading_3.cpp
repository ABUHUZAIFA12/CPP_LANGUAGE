#include <iostream>
using namespace std;
void fun (int x, float y){
    cout<<"Huzaifa"<<endl;
}
void fun(float x, int y){
    cout<<"Kashaf"<<endl;
}
int main() {
    fun(12,3.14);
    //fun(12,45) //Error Ayega......
}