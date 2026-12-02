//this is the tabulation menthod for this 
//we can still improve this method by the curr and prev element method

class Solution {
public:
    bool canPartition(vector<int>& nums) {
        
        int n=nums.size();
        //to calculate the target

        int sum=0;
        for(int i=0;i<n;i++) sum+=nums[i];

        int target=sum/2;

        if(sum%2!=0) return false;

        vector<vector<bool>>dp(n,vector<bool>(target+1,0));

        //precomputing the array
        for(int i=0;i<n;i++)
        {
            dp[i][0]=true;
        }

        if(nums[0]<=target) dp[0][nums[0]]=true;

        for(int idx=1;idx<n;idx++)
        {
            for(int k=1;k<=target;k++)
            {
                //not_take
                bool not_take=dp[idx-1][k];

                //take
                bool take=false;

                if(nums[idx]<=k)
                {
                    take=dp[idx-1][k-nums[idx]];
                }

            dp[idx][k]=take||not_take;
            }
        }

    return dp[n-1][target];

    }
};