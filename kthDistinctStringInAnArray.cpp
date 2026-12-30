#include <iostream>
#include <vector>
#include <unordered_map>
#include <queue>

using namespace std;

struct Compare{
    bool operator()(const pair<string,int>& a, const pair<string,int>& b){
        return a.second > b.second;
    }
};

string kthDistinct(vector<string>& arr, int k) { 
    unordered_map<string,pair<int,int>> freqMap;
    priority_queue<pair<string,int>, vector<pair<string,int>>, Compare> pq;
    for (int i=0; i<arr.size(); i++){
        freqMap[arr[i]].first++;
        // cout << "incremented " << arr[i] << " by 1 to: " << freqMap[arr[i]].first << endl;
        freqMap[arr[i]].second = i;
    }
    for (const auto& pair : freqMap){
        if (pair.second.first == 1){
            pq.push({pair.first,pair.second.second});
        }
    }
    while (k>1 && pq.empty() != true){
        pq.pop();
        k--;
    }
    if (k == 1 && !pq.empty()){
        return pq.top().first;
    }
    return "";
}

int main(){
    vector<vector<string>> arr = {{"d","b","c","b","c","a"}, {"aaa","aa","a"}, {"a","b","a"},{"addf","addf","addf","tyre"}};
    vector<int> k = {2,1,3,2};
    for (int i=0; i<arr.size(); i++){
        cout << kthDistinct(arr[i],k[i]) << endl;
    }
    return 0;
}