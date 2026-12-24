#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
class Solution {
  public:
    vector<int> valEqualToPos(vector<int>& arr) {
       vector<int> ans;
       for(int i = 0; i < arr.size();i++){
           if(arr[i] == i+1) ans.push_back(arr[i]);
       }
        return ans;
    }
    void display(vector<int>& nums){
        cout<<"{ ";
        for(int i = 0; i < nums.size();i++)
            cout<<nums[i]<<" ";
        cout<<"}";
        cout<<endl;
    }
};
int main(){
    Solution s;
    vector<int> a = { 15, 2, 45, 4, 7};
    vector<int> ans = s.valEqualToPos(a);
    s.display(ans);
    return 0;
}