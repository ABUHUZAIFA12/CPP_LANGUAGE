#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"Enter Number:";
    cin>>n;
    // int factors =0;
    // for(int i=1; i<=n; i++){
    //     if(n%i == 0){ //Factor mil gaya.
    //         factors++;
    //     }
    // }
    // if(factors =1) cout<<"Neither Prime Nor Composite"<<endl;
    // else if(factors >=3) cout<<"Composite Number"<<endl;
    // else cout<<"Prime Number"<<endl;

    // bool flag = false; //False ka matlab initially hum number ko prime maan rahe h.
    // for(int i=2; i<=n-1; i++){
    //     if(n%i == 0){ //Factor mil gaya.
    //         flag = true;
    //         break;
    //     }
    // }
    // if(n==1) cout<<"Neither Prime Nor Composite"<<endl;
    // else if(flag == true) cout<<"Composite Number"<<endl;
    // else cout<<"Prime Number"<<endl;

    bool flag = false; //False ka matlab initially hum number ko prime maan rahe h.
    for(int i=2; i<=sqrt(n); i++){ // yaha pe sqrt ke jagah pe ye bhi likh sakte h...(i*i<=n)
        if(n%i == 0){ //Factor mil gaya.
            flag = true;
            break;
        }
    }
    if(n==1) cout<<"Neither Prime Nor Composite"<<endl;
    else if(flag == true) cout<<"Composite Number"<<endl;
    else cout<<"Prime Number"<<endl;
}