
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int> left(n, 2), right(n, 2);

        left[0] = 1;
        right[n-1] = 1;

        // Longest arithmetic subarray ending at i
        for(int i = 2; i < n; i++) {
            if(nums[i] - nums[i-1] == nums[i-1] - nums[i-2]) {
                left[i] = left[i-1] + 1;
            }
        }

        // Longest arithmetic subarray starting at i
        for(int i = n-3; i >= 0; i--) {
            if(nums[i+1] - nums[i] == nums[i+2] - nums[i+1]) {
                right[i] = right[i+1] + 1;
            }
        }

        // Change first or last element
        int ans = max(left[n-2], right[1]) + 1;

        // Try changing every middle element
        for(int i = 1; i < n-1; i++) {

            // Extend only left or right side
            ans = max(ans, max(left[i-1], right[i+1]) + 1);

            int diff = nums[i+1] - nums[i-1];

            // Try joining both sides
            if(diff % 2 == 0) {
                int d = diff / 2;

                int a = 1, b = 1;

                if(i > 1 && nums[i-1] - nums[i-2] == d) {
                    a = left[i-1];
                }

                if(i+2 < n && nums[i+2] - nums[i+1] == d) {
                    b = right[i+1];
                }

                ans = max(ans, a + b + 1);
            }
        }

        return ans;
    }
};
