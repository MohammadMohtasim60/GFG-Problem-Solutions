#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
class Solution {
  public:
    
    bool isPerfect(int n) {
        if (n <= 1) return false;

        long long sum = 1;
// . A number is said to be perfect if sum of all its factors excluding 
// the number itself is equal to the number.
        for (int i = 2; i * i <= n; i++) {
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
int main(){
    Solution obj;
    cout<<obj.isPerfect(6)<<endl;
    cout<<obj.isPerfect(12)<<endl;
    return 0;
}