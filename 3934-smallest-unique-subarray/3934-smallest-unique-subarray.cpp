
class Solution {
public:
    int smallestUniqueSubarray(vector<int>& nums) {
        int n = nums.size();

        // names[k][i] = ID of subarray of length 2^k
        // starting at index i
        vector<vector<int>> names;
        names.push_back(nums);

        // Build IDs for lengths 2, 4, 8, 16...
        for (int half = 1; 2 * half <= n; half *= 2) {

            vector<int>& block = names.back();

            unordered_map<long long, int> ids;
            vector<int> whole;

            for (int i = 0; i + half < block.size(); i++) {

                long long key =
                    ((long long)block[i] << 32) |
                    (unsigned int)block[i + half];

                auto it = ids.find(key);

                if (it == ids.end()) {
                    int id = ids.size();
                    ids[key] = id;
                    whole.push_back(id);
                }
                else {
                    whole.push_back(it->second);
                }
            }

            names.push_back(whole);
        }

        // Check whether any subarray of length len is unique
        auto check = [&](int len) {

            int k = 31 - __builtin_clz(len);

            int shift = len - (1 << k);

            vector<int>& block = names[k];

            unordered_map<long long, int> freq;

            for (int i = 0; i + shift < block.size(); i++) {

                long long key =
                    ((long long)block[i] << 32) |
                    (unsigned int)block[i + shift];

                freq[key]++;
            }

            for (auto& it : freq) {
                if (it.second == 1)
                    return true;
            }

            return false;
        };

        // Binary search for minimum valid length
        int low = 1, high = n;
        int ans = n;

        while (low <= high) {

            int mid = low + (high - low) / 2;

            if (check(mid)) {
                ans = mid;
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return ans;
    }
};
