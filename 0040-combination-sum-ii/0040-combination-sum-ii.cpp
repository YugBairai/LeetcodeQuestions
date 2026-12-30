class Solution {
public:
    void combinations(int index, vector<int>& candidates, int target,
                      vector<int>& temp, vector<vector<int>>& ans) {
        if (target == 0)
            ans.push_back(temp);
        if (target < 0 || index == candidates.size())
            return;
        for (int i = index; i < candidates.size(); i++) {
            if (i > index && candidates[i] == candidates[i - 1])
                continue;

            if (candidates[i] <= target) {
                temp.push_back(candidates[i]);
                combinations(i + 1, candidates, target - candidates[i], temp,
                             ans);
                temp.pop_back();
            }
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> ans;
        vector<int> temp;
        combinations(0, candidates, target, temp, ans);
        return ans;
    }
};