// Problem: Maximum number in an Array
// Link: -
// Difficulty: Easy | Date: 2025-11-02
// Approach: track running max starting from INT_MIN
// Time: O(n)  Space: O(1)

#include<iostream>
#include<vector>

using namespace std;

int main(){
    vector<int> arr{7,8,5,1,2,0,9,8,7,4,5,2,1};
    int max = INT_MIN;

    for (int i = 0; i < arr.size(); i++)
    {
        if (max < arr[i])
        {
            max = arr[i];
        }
        
    }
    cout<<"Maximum number is :"<<max;

    return 0;
}