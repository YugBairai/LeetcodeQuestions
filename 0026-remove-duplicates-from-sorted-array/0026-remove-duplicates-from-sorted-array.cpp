class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        
        int i=0,j=1,cnt=0;

        while(j<size(nums)){
            if(nums[j]!=nums[i]){
                nums[i+1] = nums[j];
                i++;
                cnt++;
            }
            j++;
        }

        return cnt+1;
    }
};