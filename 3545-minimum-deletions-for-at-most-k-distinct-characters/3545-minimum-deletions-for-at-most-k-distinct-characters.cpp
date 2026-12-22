class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;

        for(char c : s) {
            mp[c]++;
        }

        int d = mp.size();

        if(d <= k) return 0;

        vector<int> freq;

        for(auto it : mp) {
            freq.push_back(it.second);
        }

        sort(freq.begin(), freq.end());

        int ans = 0;

        for(int i = 0; i < d-k; i++) {
            ans += freq[i];
        }

        return ans;
    }
};