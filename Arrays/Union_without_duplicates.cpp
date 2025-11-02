// Problem statement: Union the two arrays without duplicate values inside given arrays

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