#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

double powerRecursion(double base,double x, long long n, long long curr){
    if (n < 0){
        n = n*-1;
        x = 1/x;
        base = x;
    }
    if (curr == n){
        return x;
    } else {
        if (curr*2 < n){
            x = x*x;
            curr = curr*2;
            return powerRecursion(base,x,n,curr);
        } else{
            while (curr < n){
                x = x*base;
                curr++;
            }
            return x;
        }
    }
}

double myPow(double x, int n) {
    if (n==0){
        return 1;
    }
    return powerRecursion(x,x,n,1);
}

int main(){
    vector<double> x = {2.0,2.0,2.1,2.0};
    vector<int> n = {2,10,3,-2};
    for (int i=0; i<x.size(); i++){
        cout << myPow(x[i],n[i]) << endl;
        cout << endl;
        cout << endl;
    }
    return 0;
}