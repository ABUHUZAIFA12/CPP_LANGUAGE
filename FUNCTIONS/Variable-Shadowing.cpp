#include <iostream>
using namespace std;

int main() {
    int x= 6;
    {
        int x = 4;
    }
    cout<<x<<endl;
}