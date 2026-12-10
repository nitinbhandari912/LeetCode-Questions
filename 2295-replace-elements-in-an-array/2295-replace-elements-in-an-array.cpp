class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> pos;
        pos.reserve(nums.size());
        for (int i = 0; i < nums.size(); ++i) {
            pos[nums[i]] = i;
        }
        for (const auto& op : operations) {
            int idx = pos[op[0]];
            nums[idx] = op[1];
            pos.erase(op[0]);
            pos[op[1]] = idx;
        }
        return nums;
    }
};