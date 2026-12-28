class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
       unordered_set<int> mySet;

        for (int item : nums) {
            if (mySet.contains(item)) {
                return true;
            } else {
                mySet.insert(item);
            }
        }

        return false;
    }
   
};