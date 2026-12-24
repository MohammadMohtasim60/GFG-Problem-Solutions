#include<iostream>
#include<vector>
using namespace std;
class Solution{
public:
    int search(vector<int>& arr, int x) {
      for (int i = 0; i < arr.size(); i++) {
            if (arr[i] == x) {
                return i;
            }
        }
        
        return -1; 
    }
};
int main(){
    vector<int> a = {10, 8, 30, 4, 5};
    int x = 5;
    Solution s;
    cout<<s.search(a,x);
    return 0;
}