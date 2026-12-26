#include <iostream>
using namespace std;

int main() {
    char c;
    cout<<"Enter a Character:";
    cin>>c;

    if(c >= 'A' && c <= 'Z') cout<<"It is a Capital Alphabet"<<endl;
    else cout<<"Not a Capital Alphabet"<<endl;
}