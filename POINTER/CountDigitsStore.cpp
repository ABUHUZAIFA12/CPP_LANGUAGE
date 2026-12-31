#include <iostream>
using namespace std;
void countNum(int n, int* ptr){
    int count = (n == 0) ? 1 : 0;
    while(n !=0){
        count ++;
        n/=10;
    }
    *ptr = count;
}
int main() {
    int n;
    cout<<"Enter Number:";
    cin>>n;
    int c;
    countNum(n,&c);
    cout<<c<<endl;
}