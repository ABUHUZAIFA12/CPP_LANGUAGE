#include <iostream>
using namespace std;

int main() {
    int arr[] = {5,4,45,46,57,89,98,76};
    int n = sizeof(arr)/4;
    int min = INT_MAX; 
    // int min = arr[0];
    for(int i=0; i<n; i++){
        if(arr[i]<min) min =arr[i];
    }
    cout<<min<<endl;
}