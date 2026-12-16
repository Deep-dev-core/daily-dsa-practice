// Problem: Print extremes of an Array (first,last,second,second-last...)
// Link: -
// Difficulty: Easy | Date: 2025-11-02
// Approach: two pointers i=0, j=n-1, print both and move inward
// Time: O(n)  Space: O(1)

#include<iostream>
#include<vector>

using namespace std;

int main(){
    vector<int> arr{1,2,3,4,5,6,7,8};
    int i=0;
    int j = arr.size()-1;
    while (i<j)
    {
        cout<<arr[i]<<" "<<arr[j]<<" ";
        i++;
        j--;
    }
    
    return 0;
}