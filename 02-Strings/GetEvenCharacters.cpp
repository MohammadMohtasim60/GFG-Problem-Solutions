#include<iostream>
using namespace std;
string getEvenCharacters(string &s) {
        
        string ans = "";

            if (!s.empty()) {
                for (int i = 0; i < s.size(); i++) {
                    if (i % 2 == 0)
                        ans += s[i];
                }
            }

            return ans;
            
        // string ans = "";

        // for (int i = 0; i < s.size(); i += 2) {
        //     ans += s[i];
        // }

        // return ans;
    }
int main(){
    string s = "DoctorPhenomenal";
    cout<<getEvenCharacters(s);
    return 0;
}