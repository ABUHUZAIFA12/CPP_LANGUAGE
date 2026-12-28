#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout<<"Enter Base:";
    cin>>a;
    cout<<"Enter Exponent:";
    cin>>b;
    int ans = 1;
    for(int i=1; i<=b; i++){
        ans *=a;
        if(a==1) break;

    }
    if(a==0 && b==0) cout<<"Invalid";
    else cout<<ans<<endl;
}