#include <iostream>
#include <string>

using namespace std;

void printSequences(string s, int index, string answer){
    if (index == s.length()){
        cout << answer << endl;
        return;
    }
    printSequences(s,index+1,answer+s[index]);
    printSequences(s,index+1,answer);
}

int main(){
    string s = "ABC";
    printSequences(s,0,"");
    return 0;
}