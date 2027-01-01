#include <iostream>
using namespace std;

int main() {
    int arr[] = {23,12,23,34,45,46,56,67,89,78,6,55,4,45,46,56,34,23};
    int n = sizeof(arr)/4;
    int sum = 0;
    for(int i=0; i<n; i++){
        sum += arr[i];
    }
    cout<<sum<<endl;
}