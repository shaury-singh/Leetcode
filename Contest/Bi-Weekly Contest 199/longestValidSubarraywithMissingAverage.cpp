#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

int longestValidSubarray(vector<int>& nums) {
    if (nums.size() <= 1){
        return 0;
    }
    unordered_map<int,int> freqMap = {};
    int result = 0;
    int left = 0;
    int right = left + 1;
    int sum = nums[left] + nums[right];
    int average = sum/(right-left+1);
    freqMap[nums[left]]++;
    freqMap[nums[right]]++;
    while (right < nums.size()-1){
        while (freqMap.find(average) != freqMap.end()){
            sum = sum - nums[left];
            freqMap[nums[left]]--;
            if (freqMap[nums[left]] == 0){
                freqMap.erase(nums[left]);
            }
            left++;
            average = sum/(right-left+1);
        }
        if (freqMap.find(average) == freqMap.end() && sum%(right-left+1) == 0){
            result = max(result,right-left+1);
        }
        right++;
        sum = sum + nums[right];
        average = sum / (right-left+1);
        freqMap[nums[right]]++;
    }
    return result;
}

int main(){
    vector<int> nums = {2,1,3,2};
    cout << longestValidSubarray(nums);
    return 0;
}