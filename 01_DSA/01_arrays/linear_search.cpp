#include <iostream>
using namespace std;

    int linearsearch(int arr[], int size, int target) {
    for ( int i=0; i<size; i++){
        if (arr[i] == target) {
            return i; // Target found
        }
    }
    return -1; // Target not found
}
int main(){
    int arr[] = {14,5,2,8,4,7,5,9,2};
    int size = 9;
    int target = 8;

    cout << linearsearch(arr,size,target) <<endl;
    return 0;
}  
