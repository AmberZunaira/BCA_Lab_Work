#include<iostream>
using namespace std;
void swapMinMax(int arr[], int n){
    int minIndex = 0;
    int maxIndex = 0;
    for(int i=1; i<n; i++){
        if(arr[i] < arr[minIndex]){
            minIndex = i;
        }
        if(arr[i] > arr[maxIndex]){
            maxIndex = i;
        }
    }
    // Swap the smallest and largest elements
    int temp = arr[minIndex];
    arr[minIndex] = arr[maxIndex];
    arr[maxIndex] = temp;
}
int main(){
    int arr[]={16,5,3,-9,13};
    int n = sizeof(arr)/sizeof(arr[0]);
    cout << "Original array: ";
    for(int i=0; i<n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
    swapMinMax(arr, n);
    cout << "Array after swapping min and max: ";
    for(int i=0; i<n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}