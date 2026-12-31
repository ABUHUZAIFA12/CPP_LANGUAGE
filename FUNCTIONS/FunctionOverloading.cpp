#include <iostream>
using namespace std;
void fun(){
    cout<<"Hii"<<endl;
}
void fun(int x){
    cout<<"Kashaf"<<endl;
}
//THIS WILL GIVE ERROR.......
// void fun(int x = 7){
//     cout<<"Hii"<<endl;
// }
void fun(int x, int y){
    cout<<"Huzaifa"<<endl;
}
int main() {
    fun(4,5);
}