//Find smallest and largest element in an array
#include <iostream>
using namespace std;
int main(){
    int marks[]={16,5,3,-9,13};
    int size = 5;
    int smallest = INT_MAX;//initialize smallest with maximum integer value
    int largest = INT_MIN;//initialize largest with minimum integer value
    for(int i=0; i<size; i++){
        if(marks[i]<smallest){
            smallest = marks[i];//update the smallest value if current element is smaller
        }
        else
        if(marks[i]>largest){
            largest = marks[i];//update the largest value if current element is larger
        }
    }
    cout<<"Smallest element: "<<smallest<<endl;
    cout<<"Largest element: "<<largest<<endl;
    return 0;
}

//Find the index of the smallest and largest element in an array
#include <iostream>
using namespace std;
int main(){
    int marks[]={16,5,3,-9,13};
    int size = 5;
    int smallest = INT_MAX;//initialize smallest with maximum integer value
    int largest = INT_MIN;//initialize largest with minimum integer value
    int smallestIndex = -1; //initialize index of smallest element
    int largestIndex = -1; //initialize index of largest element
    for(int i=0; i<size; i++){
        if(marks[i]<smallest){
            smallest = marks[i];//update the smallest value if current element is smaller
            smallestIndex = i; //update the index of the smallest element
        }
        else
        if(marks[i]>largest){
            largest = marks[i];//update the largest value if current element is larger
            largestIndex = i; //update the index of the largest element
        }
    }
    cout<<"Smallest element: "<<smallest<<" at index "<<smallestIndex<<endl;
    cout<<"Largest element: "<<largest<<" at index "<<largestIndex<<endl;
    return 0;
}
