#include <iostream>
#include <stack>
#include <unordered_map>
#include <string>

using namespace std;

string reorganizeString(string s) {
    stack<char> charStack = {};
    unordered_map<char, int> freqMap = {};
    string answer = "";
    for (char c : s) {
        if (charStack.empty() == true) {
            charStack.push(c);
        } else if (charStack.top() != c) {
            charStack.push(c);
        } else {
            freqMap[c]++;
        }
    }
    while (charStack.empty() != true) {
        answer.push_back(charStack.top());
        charStack.pop();
    }
    while (true) {
        bool remaining = false;
        for (const auto& pair : freqMap) {
            if (pair.second > 0) {
                remaining = true;
                break;
            }
        }
        if (!remaining)
            break;
        bool insertedAny = false;
        for (auto& pair : freqMap) {
            if (pair.second <= 0)
                continue;
            for (int i = 0; i <= answer.length(); i++) {
                if ((i == 0 || answer[i - 1] != pair.first) &&
                    (i == answer.length() || answer[i] != pair.first)) {
                    answer.insert(answer.begin() + i, pair.first);
                    pair.second--;
                    insertedAny = true;
                    break;
                }
            }
        }
        if (!insertedAny) {
            return "";
        }
    }
    return answer;
}

int main(){
    string s = "abaabcddabaabmmmna";
    cout << reorganizeString(s);
    return 0;
}