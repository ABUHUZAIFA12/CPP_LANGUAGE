#include <iostream>
using namespace std;

int main() {
    //int arr[10] = {}; //This will not give us grabage value.....It will give zero as defaullt value.......
    int arr[] = {23,12,23,34,45,46,56,67,89,78,6,55,4,45,46,56,34,23};
    int n = sizeof(arr)/4;
    for(int i=0; i<=n-1; i++){
        cout<<arr[i]<<" ";
    }
}