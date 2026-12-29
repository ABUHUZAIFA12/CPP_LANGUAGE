#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"Enter Number:";
    cin>>n;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n-i; j++){ //n+1-i ke jagah n-1 likha h....
            cout<<"  ";
        }
        for(int j=1; j<=i; j++){
            cout<<(char)(i+64)<<" ";
        }
        cout<<endl;
    }
}