class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        
        int n=accounts.size();
        int m=accounts[0].size();
        
        int maxi=0,curr=0;

        for(int i=0; i<n; i++)
        {
            curr=0;
            for(int j=0; j<m; j++)
            {
                curr+=accounts[i][j];
            }

            if(curr>maxi)
            {
                maxi=curr;
            }
        }

        return maxi;

    }
};