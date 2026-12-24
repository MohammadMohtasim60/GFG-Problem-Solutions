#include<iostream>
#include<vector>
using namespace std;

 int search(vector<int>& nums, int target) {
    int start = 0;
    int end = nums.size()-1;
    int mid;
    while(start <= end){
        mid = start + ( end - start)/2;
        if(nums[mid] < target) start = mid+1;
        else if(nums[mid] > target) end = mid - 1;
        else return mid;
    }
    return -1;
    }

int main ()
{
    vector<int> arr = {12, 17, 43, 46, 53, 65, 72, 81, 87, 99};
    int val = 12;
    int index = search(arr,val);
    cout<<val<<" is present at index : "<<index;
}