#include <iostream>
using namespace std;
//AFTER PUTTING & BEFORE 'a' AND 'b' THIS WILL SWAP THE VALUES.....
void fun(int &a,int &b){ //Alias
    int temp = a;
    a = b;
    b = temp;
}
int main() {
    int a = 4, b = 6;
    cout<<a<<" "<<b<<endl;
    fun(a,b);
    cout<<a<<" "<<b<<endl;
}
//THIS CODE WILL NOT SWAP THE VALUE......
// void fun(int a,int b){
//     int temp = a;
//     a = b;
//     b = temp;
// }
// int main() {
//     int a = 4, b = 6;
//     cout<<a<<" "<<b<<endl;
//     fun(a,b);
//     cout<<a<<" "<<b<<endl;
// }