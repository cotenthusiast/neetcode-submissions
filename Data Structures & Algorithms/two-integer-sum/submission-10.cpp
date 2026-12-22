class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> seen;
        for (int i = 0; i < nums.size(); i++) {
            int tmp = target - nums[i];
            if (seen.contains(tmp)) {
                return {seen[tmp], i};
            } else {
                seen[nums[i]] = i;
            }
        }
        return {};
    }
};
