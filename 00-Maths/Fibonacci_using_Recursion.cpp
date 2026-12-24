#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    void display(const vector<int>& nums) {
        for (int i : nums) 
            cout << i << " ";
        cout << endl;
    }

    vector<int> fibonacciNumbers(int n) {
        vector<int> ans;
        if (n <= 0) return ans;
        
        int a = 0, b = 1;
        ans.push_back(a);
        if (n == 1) return ans;
        
        ans.push_back(b);
        for (int i = 2; i < n; i++) {
            int c = a + b;
            ans.push_back(c);
            a = b;
            b = c;
        }
        return ans;
    }
};

int main() {
    Solution obj;
    obj.display(obj.fibonacciNumbers(15));
    return 0;
}
