class Solution {
public:
     vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> myMap;

        for (int i = 0; i < nums.size(); i++) {
            int tempValue = target - nums[i];

            if (myMap.find(tempValue) != myMap.end()) {
                return {myMap[tempValue], i};
            } else {
                myMap[nums[i]] = i;
            }
        }

        return {};
    }
};
