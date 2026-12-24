#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
class Solution {
  public:
    void display(vector<int> &arr){
        for(auto ch : arr){
            cout<<ch<<" ";
        }
        cout<<endl;
    }
    void insertAtIndex(vector<int> &arr, int index, int val) {
        int n = arr.size();
        arr.push_back(0);
        for(int i = n;i > index; i--){
            arr[i] = arr[i-1];
        }
        arr[index] = val;
    }
};

int main(){
    Solution obj;
    vector<int> a = {12, 23, 63, 14, 90, 18, 56};
    obj.display(a);
    obj.insertAtIndex(a,3,100);
    obj.display(a);
    return 0;
}