#include <iostream>
#include <vector>

using namespace std;

double powerFunctionPositive(double answer, double x, int n){
    if (n == 1){
        return answer;
    }
    cout << "n is: " << n << endl;
    cout << "current answer is: " << answer << endl;
    return powerFunctionPositive(answer*x,x,n-1);
}

double powerFunctionNegative(double answer, double x, int n){
    if (n == 1){
        return answer;
    }
    cout << "n is: " << n << endl;
    cout << "current answer is: " << answer << endl;
    return powerFunctionNegative(answer/x,x,n+1);
}

double myPow(double x, int n) {
    if (n==0){
        return 1;
    }
    if (n>0){
        return powerFunctionPositive(x,x,n);
    } else {
        return powerFunctionNegative(x,x,n);
    }
}

int main(){
    double x = 2.0;
    int n = -2;
    cout << myPow(x,n);
    return 0;
}