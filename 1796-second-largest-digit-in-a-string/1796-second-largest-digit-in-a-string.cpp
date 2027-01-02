class Solution {
public:
    int secondHighest(string s) {
        int lar = -1;
        int ans = -1;

        for (char c : s) {
            if (c >= '0' && c <= '9') {
                int d = c - '0';

                if (d > lar) {
                    ans = lar;
                    lar = d;
                }
                else if (d < lar && d > ans) {
                    ans = d;
                }
            }
        }

        return ans;
    }
};