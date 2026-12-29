#include <iostream>
using namespace std;
int fact(int x){
    int fact = 1;
    for(int i=1; i<=x; i++){
        fact *= i;
    }
    return fact;
}
int main() {
    int n,r;
    cout<<"Enter n:";
    cin>>n;
    cout<<"Enter r:";
    cin>>r;

    int npr = fact(n) / (fact(n-r));
    cout<<npr<<endl;
}