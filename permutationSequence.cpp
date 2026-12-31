#include <iostream>
#include <string>
#include <vector>

using namespace std;

int calFact(int n){
    int result = 1;
    while (n>1){
        result = result * (n);
        n--;
    }
    return result;
}

string permutationStrings(int n, int k, vector<string>& position, string result){
    if (n == 1){
        result = result + position[0];
        return result;
    }
    int perumationsPerDigit = calFact(n-1);
    // k--;
    int idx = k/perumationsPerDigit;
    k %= perumationsPerDigit;
    result = result + position[idx];
    position.erase(position.begin()+idx);
    return permutationStrings(n-1,k,position,result);
}

string getPermutation(int n, int k) {
    string result = "";
    if (k > calFact(n)){
        return " ";
    }
    if (k == calFact(n)){
        string result = "";
        for (int i=n; i>0; i--){
            result = result + to_string(i);
        }
        return result;
    }
    vector<string> position = {};
    for (int i=0; i<n; i++){
        position.push_back(to_string(i+1));
    }
    return permutationStrings(n,k-1,position,"");
}

int main(){
    int n = 9;
    int k = 56;
    // cout << calFact(n);
    cout << getPermutation(n,k);
    return 0;
}