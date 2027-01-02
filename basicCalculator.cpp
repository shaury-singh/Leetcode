#include <iostream>
#include <stack>
#include <vector>
#include <string>

using namespace std;

vector<int> returnNum(string s, int idx) {
    int num = 0;
    while (idx < s.length() &&
           s[idx] != '+' && s[idx] != '-' &&
           s[idx] != '(' && s[idx] != ')' &&
           s[idx] != ' ') {

        num = num * 10 + (s[idx] - '0');
        idx++;
    }
    return {num, idx};
}

int evaluate(string s, int& idx, stack<int>& numStack) {
    int result = 0;
    int sign = 1;
    while (idx < s.length()) {
        if (s[idx] == ' ') {
            idx++;
        }
        else if (isdigit(s[idx])) {
            vector<int> out = returnNum(s, idx);
            result += sign * out[0];
            idx = out[1];
        }
        else if (s[idx] == '+') {
            sign = 1;
            idx++;
        }
        else if (s[idx] == '-') {
            sign = -1;
            idx++;
        }
        else if (s[idx] == '(') {
            numStack.push(result);
            numStack.push(sign);
            idx++;
            int innerResult = evaluate(s, idx, numStack);
            int prevSign = numStack.top();
            numStack.pop();
            int prevResult = numStack.top();
            numStack.pop();
            result = prevResult + prevSign * innerResult;
            sign = 1;
        }
        else if (s[idx] == ')') {
            idx++;
            return result;
        }
    }
    return result;
}

int calculate(string s){
    stack<int> numStack = {};
    int idx = 0;
    return evaluate(s,idx,numStack);
}

int main() {
    string s = "5647+(6342-(53-76)+87-(765+(21-53)))";
    cout << calculate(s);
    return 0;
}