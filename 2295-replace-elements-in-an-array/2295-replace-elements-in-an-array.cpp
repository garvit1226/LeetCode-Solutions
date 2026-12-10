class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mp;

        int n = nums.size();

        for(int i=0;i<n;i++){
            mp[nums[i]]=i;
        }

        for(auto &op: operations){
            int old = op[0];
            int newe = op[1];

            int idx = mp[old];
            nums[idx] = newe;
            mp.erase(old);
            mp[newe] = idx;
        }
        return nums;
    }
};