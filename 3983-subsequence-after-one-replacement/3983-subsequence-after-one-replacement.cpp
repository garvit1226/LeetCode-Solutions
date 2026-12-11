
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();

        int i = 0; // Without replacement
        int j = 0; // With at most one replacement

        for (char c : t) {

            if (j < n && s[j] == c) {
                j++;
            }

            j = max(j, min(n, i + 1));

            if (i < n && s[i] == c) {
                i++;
            }

            if (j == n) return true;
        }

        return false;
    }
};
