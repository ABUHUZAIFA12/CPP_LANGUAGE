#include <iostream>
using namespace std;

int main() {
    int arr[] = {5,4,45,46,57,89,98,76};
    int n = sizeof(arr)/4;
    int mn = INT_MAX; //this is good to write.....
    // int mn = arr[0];
    for(int i=0; i<n; i++){
        // if(arr[i]<mn) mn =arr[i];
        mn = min(mn,arr[i]); //this will also work...
    }
    cout<<mn<<endl;
}