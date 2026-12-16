// Problem: Reverse an Array
// Link: -
// Difficulty: Easy | Date: 2025-11-02
// Approach: two pointers from both ends, swap and move inward
// Time: O(n)  Space: O(1)

#include<iostream>
#include<vector>
using namespace std;

int main(){
vector<int> arr{9,8,7,6,5,4,3,2,1};
int i=0;
int j=arr.size()-1;

while (i<j)
    {
        swap(arr[i],arr[j]);
        i++;
        j--;
    }
    
    for (int i = 0; i < arr.size(); i++)
    {
        cout<<arr[i]<<" ";
    }
    
    return 0;
}