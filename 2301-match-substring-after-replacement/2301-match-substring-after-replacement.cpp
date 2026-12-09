class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = sub.size();
        int m = s.size();
        unordered_map<char,unordered_set<char>> mp;

        for(auto & map: mappings){
            mp[map[0]].insert(map[1]);
        }

        for(int i=0;i<=m-n;i++){
            bool found= true;
            for(int j=0;j<n;j++){
                char c1= s[i+j];
                char c2= sub[j];

                if(c1!=c2 && !mp[c2].count(c1)){
                    found = false;
                    break;
                }
            }

            if(found){
                return true;
            }
        }
        return false;
    }
};