#include <iostream>
#include <vector>
#include <unordered_map>
#include <string>

using namespace std;

int scoresSum(vector<int>& nums) {
    int result = 0;
    for (int i=0; i<nums.size(); i++){
        unordered_map<char,int> freqMap = {};
        string numString = to_string(nums[i]);
        for (char c : numString){
            freqMap[c]++;
        }
        for (const auto& pair : freqMap){
            if (pair.second > 1){
                result = result + ((pair.first-'0')*pair.second);
            }
        }
    }    
    return result;   
}

int main(){
    vector<vector<int>> nums = {(121,345,777),{100,2112}};
    for (int i=0; i<nums.size(); i++){
        cout << scoresSum(nums[i]) << endl;
    }
    // vector<int> nums = {100,2112};
    // cout << scoresSum(nums);
    return 0;
}