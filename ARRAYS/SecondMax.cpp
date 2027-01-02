#include <iostream>
using namespace std;

int main() {
    int arr[] = {5,-4,-45,-46,-57,89,-98,-76};
    int n = sizeof(arr)/4;
    int mx = INT_MIN;
    int smx = INT_MIN;
    for(int i=0; i<n; i++){
        if(arr[i]>mx) mx =arr[i];
    }
    // for(int i=0; i<n; i++){
    //     if(arr[i]>smx && arr[i] != mx) smx =arr[i];
    // }
    for(int i=0; i<n; i++){
        if(arr[i] == mx) continue;
        if(arr[i]>smx) smx =arr[i];
    }
    cout<<mx<<" "<<smx<<endl;
}