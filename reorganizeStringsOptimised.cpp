#include <iostream>
#include <string>
#include <queue>
#include <unordered_map>

using namespace std;

struct Compare{
    bool operator()(const pair<char,int>& a, const pair<char,int>& b){
        return a.second < b.second;
    }
};

string reorganizeString(string s) {
    priority_queue<pair<char,int>, vector<pair<char,int>>, Compare> pq;
    unordered_map<char,int> freqMap;
    string answer(s.length(),' ');
    for (char c: s){
        freqMap[c]++;
    }
    for (const auto& pair : freqMap){
        pq.push({pair.first,pair.second});
    }
    int index = 0;
    while (pq.empty() != true){
        int curr = index;
        int count = pq.top().second;
        while (count > 0){
            answer[curr] = pq.top().first;
            count--;
            curr += 2;
            if (curr >= s.length()) {
                curr = 1;
            }
        }
        pq.pop();
        while (answer[index] != ' '){
            index++;
        }
    }
    int start = 0;
    int next = start+1;
    while (start <= answer.length()-2){
        if (answer[start] == answer[next]){
            return "";
        }
        start++;
        next++;
    }
    return answer;
}

int main(){
    string s = "abaabcddabaabmmmna";
    cout << reorganizeString(s);
    return 0;
}