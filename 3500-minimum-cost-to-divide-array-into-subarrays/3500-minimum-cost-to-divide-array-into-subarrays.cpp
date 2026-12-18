
class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<long long> preN(n + 1, 0);
        vector<long long> preC(n + 1, 0);

        for (int i = 0; i < n; i++) {
            preN[i + 1] = preN[i] + nums[i];
            preC[i + 1] = preC[i] + cost[i];
        }

        vector<long long> dp(n + 1, LLONG_MAX);
        dp[n] = 0;

        for (int i = n - 1; i >= 0; i--) {

            for (int j = i; j < n; j++) {

                long long sumCost = preC[j + 1] - preC[i];

                long long curr = preN[j + 1] * sumCost
                               + k * (preC[n] - preC[i])
                               + dp[j + 1];

                dp[i] = min(dp[i], curr);
            }
        }

        return dp[0];
    }
};
