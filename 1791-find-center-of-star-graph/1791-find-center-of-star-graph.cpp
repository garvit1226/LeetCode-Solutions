class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size()+1;
        vector<int> temp(n+1,0);
        for(auto it: edges){
            temp[it[0]]++;
            temp[it[1]]++;
        }
        for(int i=1;i<=n;i++){
            if(temp[i]==n-1) return i;
        }
        return -1;
    }
};