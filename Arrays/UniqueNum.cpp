// Problem Statement:  Find unique element and every element occur twice except one 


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