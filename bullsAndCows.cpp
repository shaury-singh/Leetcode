#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

string getHint(string secret, string guess) {
    int bulls = 0;
    int cows = 0;
    unordered_map<char,vector<int>> numMap = {};
    unordered_map<char,int> countMap = {};
    for (int i=0; i<guess.length(); i++){
        cout << "pushing position " << i << " for " << guess[i] << " into the map\n";
        numMap[guess[i]].push_back(i);
        countMap[secret[i]]++;
    }
    for (int i=0; i<secret.length(); i++){
        if (numMap.find(secret[i]) != numMap.end() && countMap[secret[i]] > 0){
            cout << "found: " << secret[i] << " in the map" << endl;
            int temp = bulls;
            for (int k : numMap[secret[i]]){
                cout << "k value is : " << k << " while i value is : " << i << endl;
                if (k == i && countMap[secret[i]] > 0){
                    bulls++;
                    countMap[secret[i]]--;
                    cout << "increasing bull count to : " << bulls << endl;
                    break;
                }
            } 
            if (temp == bulls && countMap[secret[i]] > 0){
                cout << "No bulls found\n";
                cows++;
                countMap[secret[i]]--;
                cout << "increasing cow count to : " << cows << endl;
            }
        } else {
            cout << "did not find " << secret[i] << " in the map\n";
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