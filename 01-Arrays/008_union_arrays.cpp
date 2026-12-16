// Problem: Union of two arrays without duplicates
// Link: -
// Difficulty: Easy | Date: 2025-11-02
// Approach: push both arrays into one, then sort
// Time: O((n+m) log(n+m))  Space: O(n+m)

#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int main(){
    vector<int> arr{2,4,6,8};
    vector<int> brr{1,3,7};
    vector<int> crr;

    
    for (int i = 0; i < arr.size(); i++)
    {
        crr.push_back(arr[i]);
    }
    

    for (int i = 0; i < brr.size(); i++)
    {
        crr.push_back(brr[i]);
    }

    sort(crr.begin(),crr.end());
     
    for(auto i : crr){
        cout<<i<<" ";
    }



    
    return 0;
}