class Solution {
public:
    int maxSumAfterPartitioning(vector<int>& arr, int k) {
        int n = arr.size();
        vector<int> dp(n,-1);
        return f(0,arr,k,dp);
    }
    int f(int i, vector<int>& arr,int k, vector<int>& dp){
        if(i==arr.size()) return 0;
        if(dp[i]!=-1) return dp[i];
        int len=0;
        int maxi= INT_MIN, ans= INT_MIN;
        for(int j=i;j<min((int)arr.size(),i+k);j++){
            len++;
            maxi = max(maxi,arr[j]);
            int sum = len*maxi + f(j+1,arr,k,dp);
            ans = max(ans,sum);
        }
        return dp[i] = ans;
    }
};