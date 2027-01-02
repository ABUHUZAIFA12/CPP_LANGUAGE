#include <iostream>
using namespace std;

int main() {
    int arr[] = {5,4,45,46,57,89,98,76};
    int n = sizeof(arr)/4;
    int target = 99;
    bool flag = false; //False means element not present.....
    for(int i=0; i<=n-1; i++){
        if(arr[i] == target) {
            flag = true; //this means Element prensen in the array.......
            break;
        }
    }
    if(flag == true){
       cout<<"Element Found"<<endl; 
    }else{
         cout<<"Element Not Found"<<endl;
    }

}