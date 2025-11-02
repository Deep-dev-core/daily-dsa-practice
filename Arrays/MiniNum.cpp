// Problem Statement: Minimum number in an Array

#include<iostream>
#include<vector>

using namespace std;

int main(){
    vector<int> arr{2,4,1,6,8,9};
    int mini = INT_MAX;

    for (int i = 0; i < arr.size(); i++)
    {
       if (mini > arr[i])
       {
         mini = arr[i];
       }
       
    }
    cout<<"Minimum number is :"<<mini;
    
    return 0;
}