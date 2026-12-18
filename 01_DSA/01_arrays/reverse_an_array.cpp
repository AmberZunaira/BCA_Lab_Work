//program to reverse an array using two pointer approach
#include <iostream>
using namespace std;
int main(){
    int arr[]={1,2,3,4,5};
    int size = 5;
    int start = 0; //initialize start pointer
    int end = size-1; //initialize end pointer
    while(start<end){
        swap(arr[start],arr[end]); //swap the elements at start and end pointers
        start++; //move start pointer forward
        end--; //move end pointer backward
    }
    cout<<"Reversed array: ";
    for(int i=0; i<size; i++){
        cout<<arr[i]<<" "; //print the reversed array
    }
    return 0;

}
