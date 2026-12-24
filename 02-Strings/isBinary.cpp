#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
bool isBinary(string& s) {
    for(char ch : s) {
        if(ch != '0' && ch != '1')
            return false;
    }
    return true;
}
int main(){
    string st = "1010110";
    cout<<isBinary(st);
    return 0;
}