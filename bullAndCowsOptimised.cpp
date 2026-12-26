#include <iostream>
#include <unordered_map>

using namespace std;

string getHint(string secret, string guess) {
    int bulls = 0;
    int cows = 0;
    unordered_map<char,int> freqMap = {};
    for (char s : secret){
        freqMap[s]++;
    }
    for (int i=0; i<secret.length(); i++){
        if (secret[i] == guess[i]){
            bulls++;
            freqMap[secret[i]]--;
        }
    }
    for (int i=0; i<secret.length(); i++){
        if (guess[i] != secret[i] && freqMap[guess[i]] > 0){
            cows++;
            freqMap[guess[i]]--;
        }
    }
    return to_string(bulls) + "A" + to_string(cows) + "B";
}

int main(){
    string secret = "8451278541";
    string guess = "8795611452";
    cout << getHint(secret,guess);
    return 0;
}