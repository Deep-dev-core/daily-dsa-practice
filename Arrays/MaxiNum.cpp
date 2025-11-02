// Problem Statement: Maximum number in an Array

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