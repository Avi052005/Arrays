// Question: Write a C++ program to find the largest element

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

//Brute Force Approach TC: O(nlogn) SC: O(1)
int Sortarr(vector<int> &arr)
{
    sort(arr.begin(), arr.end());
    return arr[arr.size() - 1];
}

// Optimal Approach TC: O(n) SC: O(1)
    int Sortarr(vector<int> &arr,int n){
        int largest = arr[0];
        for(int i=0; i<=n ;i++){
            if(arr[i]>largest){
                largest = arr[i];
            }
        }
        return largest;
    } 
int main()
{
    vector<int> arr1= {2,5,1,3,0};
    vector<int> arr2= {8,10,5,7,9};
    cout<<"The largest element in arr1 is: "<<Sortarr(arr1,4)<<endl;
    cout<<"The largest element in arr2 is: "<<Sortarr(arr2,4)<<endl;
    return 0;
}