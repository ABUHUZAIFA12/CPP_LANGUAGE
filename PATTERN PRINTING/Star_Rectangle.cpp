#include <iostream>
using namespace std;

int main() {
    int r, c;
    cout<<"Enter No of Rows:";
    cin>>r;
    cout<<"Enter No of Columns:";
    cin>>c;
    for(int i=1; i<=r; i++){
        for(int j=1; j<=c; j++){
            cout<<"* ";    
        }
    cout<<endl;
    }
}