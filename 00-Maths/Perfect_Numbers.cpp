#include <iostream>
#include <vector>
using namespace std;

class Solution {
  public:
    void display(const vector<int>& nums) {
        for (int i : nums) {
            cout << i << " ";
        }
        cout << endl;
    }
    vector<int> Perfect(int a) {
        vector<int> ans;
        for (int i = 1; i <= a; i++) {
            if (isPerfect(i)) {
                ans.push_back(i);
            }
        }
        return ans;
    }
    bool isPerfect(int n) {
        if (n <= 1) return false;
        long long sum = 1;
        for (long long i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                sum += i;
                if (i != n / i) {
                    sum += n / i;
                }
            }
        }
        return sum == n;
    }
};

int main() {
    Solution obj;
    cout << obj.isPerfect(6) << endl;   // Output: 1
    cout << obj.isPerfect(28) << endl;  // Output: 1
    obj.display(obj.Perfect(1000));      // Output: 6 28
    return 0;
}
