class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int low = 0, high = 0, res = INT_MAX;

        int sum = 0;

        while (high < size(nums)) {

            sum += nums[high];

            while (sum >= target) {

                int len = high - low + 1;

                res = min(res, len);

                sum -= nums[low];
                low++;
            }

            high++;
        }

        if(res==INT_MAX) return 0;
        

        return res;
    }
};