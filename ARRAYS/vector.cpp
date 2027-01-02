#include <iostream>
#include<vector>
using namespace std;

int main() {
    vector <int> arr(8,3);//By Default its default values are '0'.......
    //but in the brackets after comma if we enter any number this number will be the default value of 
    //the array......
    for(int i=0; i<8; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    arr.push_back(5); // This will adds an element at the end...
    arr.push_back(14);
    arr.pop_back();//this will remove the last element of the array.......
    arr.push_back(20);
    for(int i=0; i<arr.size(); i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

