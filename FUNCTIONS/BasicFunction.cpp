#include <iostream>
using namespace std;
void huzaifa(){
    cout<<"Hii Huzaifa"<<endl;
}
void kashaf(){
    huzaifa();
    cout<<"Hii kashaf"<<endl;
}
void ubaid(){
    cout<<"Hii ubaid"<<endl;
    kashaf();
}
int main() {
    ubaid();
}