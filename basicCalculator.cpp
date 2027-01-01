#include <iostream>
#include <stack>

using namespace std;

int evaluate(string s, int idx, stack<char> charStack, int result){
    if (idx == s.length()-1){
        return result;
    }
    if (s[idx] == '+'){
        int out = (charStack.top() - '0') + (s[idx+1]-'0');
        charStack.pop();
        charStack.push(static_cast<char>((out + '0')));
        return evaluate(s,idx+1,charStack,out);
    }
    if (s[idx] == '-'){
        int out = (charStack.top() - '0') - (s[idx+1]-'0');
        charStack.pop();
        charStack.push(static_cast<char>((out + '0')));
        return evaluate(s,idx+1,charStack,out);
    }
    if (s[idx] != '+' && s[idx] != '-' && s[idx] != '(' && s[idx] != ')' && s[idx] != ' '){
        charStack.push(s[idx]);
        return evaluate(s,idx+1,charStack,result);
    }
    return evaluate(s,idx+1,charStack,result);
}

int main(){
    string s = "3+1-5+6-8";
    stack<char> charStack = {};
    cout << evaluate(s,0,charStack,0);
    return 0;
}