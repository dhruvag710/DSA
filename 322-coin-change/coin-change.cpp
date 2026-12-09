class Solution {
public:
    int solve(vector<int>& coins, int amount, vector<int>& dp)
    {
        if(amount==0) return 0;
        if(amount<0) return 1e9;

        if(dp[amount]!=-1) return dp[amount];

        int count=1e9;

        for(int coin: coins)
        {
            int res=solve(coins, amount-coin, dp);
            count=min(count, res+1);
        }

        return dp[amount]=count;
    }



    int coinChange(vector<int>& coins, int amount) {
        vector<int>dp(amount+1,-1);
        int ans=solve(coins, amount, dp);

        if(ans==1e9) return -1;
        return ans;

    }
};