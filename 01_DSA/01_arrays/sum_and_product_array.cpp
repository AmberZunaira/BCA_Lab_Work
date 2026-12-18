#include <iostream>
using namespace std;
void sumAndProduct(int arr[],int n){
    long long sum = 0;
    long long product = 1;
    for(int i=0;i<n;i++){
        sum+=arr[i];
        product*=arr[i];
    }
    cout << "Sum: " << sum << endl;
    cout << "Product: " << product << endl;
}
int main(){
    int arr[]={1,2,3,4,5};
    int n = sizeof(arr)/sizeof(arr[0]);
    sumAndProduct(arr,n);
    return 0;
}