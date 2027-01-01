#include <iostream>
using namespace std;

int main() {
    int arr[] = {-5,-4,-45,-46,-57,-89,-98,-76};
    int n = sizeof(arr)/4;
    // int mx = INT_MIN; //we can write this also..... and this is good .......
    int mx = arr[0];
    for(int i=0; i<n; i++){
        // if(arr[i]>mx) mx =arr[i];
        mx = max(mx,arr[i]); //due to this in built max function we have to name it mx......
    }
    cout<<mx<<endl;
}