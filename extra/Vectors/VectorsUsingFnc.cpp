// Vectors are used to store array
// A vector in C++ is like a resizable array.

// Both vectors and arrays are data structures used to store multiple elements of the same data type.

// The difference between an array and a vector, is that the size of an array cannot be modified (you cannot add or remove elements from an array). A vector however, can grow or shrink in size as needed.

// To use a vector, you have to include the <vector> header file:
#include<iostream>
#include<vector>
using namespace std;
//defined a function saving array as vectors.
void arr(vector<int> &nums){
   
    for(int i =0; i<(int)nums.size();i++){
        cout<<nums[i] << " ";
    }
    cout<<"\n";
}


int main(){
    vector<int> nums(4);
     cout<<"Enter first value";
    cin>>nums[0];
    cout<<"Enter 2nd  value";
    cin>>nums[1];
    cout<<"Enter third value";
    cin>>nums[2];
    cout<<"Enter fourth value";
    cin>>nums[3];
    arr(nums);

}