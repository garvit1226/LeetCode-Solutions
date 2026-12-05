class Solution {
public:
    int minCut(string s) {
        int n = s.size();
        vector<int> dp(n,-1);
        return f(0,s,dp,n)-1;
    }
    int f(int i, string &s,vector<int> &dp ,int n){
        if(i==n){
            return 0;
        }
        if(dp[i]!=-1) return dp[i];
        int mini = INT_MAX;
        for(int j=i;j<n;j++){
            if(ispalindrome(i,j,s)){
                int cost = 1+ f(j+1,s,dp,n);
                mini = min(mini,cost);
            }
        }
        return dp[i] = mini;
    }

    bool ispalindrome(int i,int j, string &s){
        while(i<j){
            if(s[i]!=s[j]){
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
};