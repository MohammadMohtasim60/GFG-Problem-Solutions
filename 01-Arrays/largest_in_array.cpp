#include<iostream>
#include<vector>
using namespace std;
// int largest(vector<int> &arr) {
//     int  Max = INT16_MIN;
//     for(int i = 0; i < arr.size(); i++){
//         if(arr[i] > Max) Max = arr[i];
//     }
//     return Max;
// }

int findMax(vector<int>& arr, int i) {
  
    if (i == arr.size() - 1) {
        return arr[i];
    }

    int recMax = findMax(arr, i + 1);

    return max(recMax, arr[i]);
}

int largest(vector<int>& arr) {
  return findMax(arr,0);

}
git add .
git commit -m "largest_in_array"
git push
int main(){
    vector<int>  arr = {1, 8, 7, 56, 90};
    cout<<largest(arr);
    return 0;
}