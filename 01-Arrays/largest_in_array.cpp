#include<iostream>
#include<vector>
using namespace std;
int largest(vector<int> &arr) {
    int  Max = INT16_MIN;
    for(int i = 0; i < arr.size(); i++){
        if(arr[i] > Max) Max = arr[i];
    }
    return Max;
}
int main(){
    vector<int>  arr = {1, 8, 7, 56, 90};
    cout<<largest(arr);
    return 0;
}