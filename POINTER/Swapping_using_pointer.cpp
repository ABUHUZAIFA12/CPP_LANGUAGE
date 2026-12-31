#include <iostream>
using namespace std;
void fun(int* a,int* b){ 
    int temp = *a;
    *a = *b;
    *b = temp;
}
int main() {
    int a = 4, b = 6;
    cout<<a<<" "<<b<<endl;
    fun(&a,&b);
    cout<<a<<" "<<b<<endl;
}