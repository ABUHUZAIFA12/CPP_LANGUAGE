#include <iostream>
using namespace std;

int main() {
     int arr[] = {5,-4,-45,-46,-57,89,-98,-76};
    int n = sizeof(arr)/4;
    cout<<arr<<endl; //this will give the address of the first element of the array......
    // and this is the Address of the whole array.........
    cout<<&arr[0]<<endl;
    cout<<&arr[1]<<endl;
    cout<<&arr[2]<<endl;
}