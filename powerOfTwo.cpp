#include <iostream>

using namespace std;

bool isPower(int n, int x, long long out){
    if (n <= 0){
        return false;
    }
    if (out == n){
        return true;
    }
    if (out > n){
        return false;
    }
    return isPower(n,x+1,1<<x);
}

bool isPowerOfTwo(int n){
    return isPower(n,0,0);
}

int main(){
    int n = 8;
    cout << isPowerOfTwo(n);
    return 0;
}