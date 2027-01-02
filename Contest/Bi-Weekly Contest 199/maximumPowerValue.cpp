#include <iostream>
#include <cmath>

using namespace std;

long long modPow(long long base, long long exp) {
    const long long MOD = 1e9 + 7;
    long long ans = 1;
    base %= MOD;
    while (exp > 0) {
        if (exp & 1)
            ans = (ans * base) % MOD;
        base = (base * base) % MOD;
        exp >>= 1;
    }
    return ans;
}

int maximumPowerValue(int n){
    long long x1 = n/2;
    long long x2 = x1+1;
    return max(modPow(x2, x1), modPow(x1, x2));
}

int main(){
    cout << maximumPowerValue(5);
    return 0;
}