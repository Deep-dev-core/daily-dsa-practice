// Problem: Find the unique element (every other element occurs twice)
// Link: -
// Difficulty: Easy | Date: 2025-11-02
// Approach: XOR all elements; pairs cancel (a^a=0), unique one remains
// Time: O(n)  Space: O(1)


#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> arr{1,2,4,2,1,3,6,5,5,6,4};
    int num = 0;

    for (int i = 0; i < arr.size(); i++)
    {
        num = num ^ arr[i];
    }

    cout<<num;
    

    return 0;
}