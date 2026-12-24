
#include<iostream>
using namespace std;

bool IsPrime(int n){
    if(n <= 1) return false;

    int i = 2;
    while(i * i <= n){
        if(n % i == 0){
            return false;
        }
        i++;
    }
    return true;
}

int Prime_Sum(int m, int n){
    int sum = 0;
    int i = m;

    while(i <= n){
        if(IsPrime(i)){
            sum += i;
        }
        i++;
    }
    return sum;
}

int main(){
    cout << Prime_Sum(1, 20);
    return 0;
}
