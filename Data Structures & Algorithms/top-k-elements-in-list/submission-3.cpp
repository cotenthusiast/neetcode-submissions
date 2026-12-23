class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> count;
        for (int n : nums) count[n]++;

        vector<int> keys;
        for (auto& [num, freq] : count) keys.push_back(num);

        sort(keys.begin(), keys.end(), [&](int a, int b) {
            return count[a] > count[b];
        });

        return vector<int>(keys.begin(), keys.begin() + k);
    }
};
