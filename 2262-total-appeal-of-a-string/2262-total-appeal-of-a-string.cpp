
class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();

        vector<int> last(26, -1);

        long long ans = 0;

        for(int i = 0; i < n; i++) {

            int c = s[i] - 'a';

            long long contribution = 
                (i - last[c]) * 1LL * (n - i);

            ans += contribution;

            last[c] = i;
        }

        return ans;
    }
};
