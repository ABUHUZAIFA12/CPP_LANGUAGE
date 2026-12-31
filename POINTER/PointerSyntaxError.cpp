#include <iostream>
using namespace std;

int main() {
    int x =10, y = 90;
    //int* p1 = &x, p2 = &y; //this will give us error,......
    int* p1 = &x, *p2 = &y; //this is right.....
}