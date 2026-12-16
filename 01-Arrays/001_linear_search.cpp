// Problem: Linear Search in an Array
// Link: -
// Difficulty: Easy | Date: 2025-11-02
// Approach: scan every element, compare with key
// Time: O(n)  Space: O(1)

#include<iostream>
#include<vector>

using namespace std;

int main(){
vector <int>  arr{4, 2, 7, 1, 9, 3};
int key;
cout<<"Enter value"<<endl;
cin>>key;
bool key_present = false;
for (int i = 0; i < arr.size(); i++)
{
    if (key == arr[i])
    {
        key_present = true;
        cout<<"found the key at index "<<i<<endl;
        
    }    
}

if(!key_present){
cout<<"Key is not present";
}

    return 0;
}