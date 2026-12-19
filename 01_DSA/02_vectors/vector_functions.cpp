#include <iostream>
#include <vector>
using namespace std;
int main(){
    vector<int>vec={10,15,20,30,35,45};
    vec.push_back(24);
    vec.push_back(44);

    vec.pop_back(); //44 will be removed
    vec.pop_back(); //24 will be removed

    vec.front(); //front value will be seen
    vec.back(); //back value will be seen

    cout <<"Original size = " <<vec.size() <<endl;
    cout <<"After push back size = " <<vec.size() <<endl;
    cout <<"After pop back size = " <<vec.size() <<endl;
    cout <<"Front value = "<< vec.front() <<endl;
    cout <<"Back Value = " << vec.back() << endl;
    cout <<"Value at index 3 =" << vec.at(3) << endl;
    
    cout <<"Capacity of vector :"<< vec.capacity() <<endl;
    for(int val : vec){
        cout << val << endl;
    }
    return 0;
}