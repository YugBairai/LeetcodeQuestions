class Solution {
public:
    void subSeq(vector<int>& nums, int idx, vector<int> temp,
                vector<vector<int>>& ans) {
        if (idx == nums.size()) {
            ans.push_back(temp);
            return;
        }
        subSeq(nums, idx + 1, temp, ans);
        temp.push_back(nums[idx]);
        subSeq(nums, idx + 1, temp, ans);

        return;
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        int idx = 0;
        vector<vector<int>> ans;
        vector<int> temp;
        subSeq(nums, 0, temp, ans);
        return ans;
    }
};