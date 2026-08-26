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
//this jsut for the testing the code
