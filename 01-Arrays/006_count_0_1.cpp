// Problem: Count number of 0s and 1s in an Array
// Link: -
// Difficulty: Easy | Date: 2025-11-02
// Approach: single pass with two counters
// Time: O(n)  Space: O(1)


#include<iostream>
#include<vector>

using namespace std;

int main(){
    vector<int> arr{0,1,2,3,0,1,2,3,0,1,2,3,0,1,2,3};
    int count_0=0;
    int count_1=0;

    for (int i = 0; i < arr.size(); i++)
    {
        if (arr[i] == 0)
        {
            count_0++;
        }
        else if (arr[i]==1)
        {
            count_1++;
        }
        
    }

    cout<<"Number of zeros is "<<count_0<<endl;
    cout<<"Number of ones is "<<count_1;

    return 0;
}