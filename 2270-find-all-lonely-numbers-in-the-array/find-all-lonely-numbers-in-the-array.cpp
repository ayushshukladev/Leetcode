class Solution {
public:
    vector<int> findLonely(vector<int>& nums) {
        unordered_map<int, int> freq;
        for (int x : nums) {
            freq[x]++;
        }

        vector<int> ans;
        for (auto& [num, count] : freq) {
            if (count == 1 && !freq.count(num - 1) && !freq.count(num + 1)) {
                ans.push_back(num);
            }
        }

        return ans;
    }
};