#include <iostream>
using namespace std;

int main() {
    // for(int i=3; i<=99;i+=6){
    //     cout<<i<<endl;
    // }
    for(int i=1; i<=100;i+=2){
        if(i%2 ==1 && i%3 == 0)cout<<i<<endl;
    }
}