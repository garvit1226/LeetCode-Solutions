class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        return sum1(nums) - sum2(nums);
    }

    long long sum2(vector<int> nums){
        vector<int> nse = getnse(nums);
        vector<int> pse = getpse(nums);
        long long total =0;
        for(int i=0;i<nums.size();i++){
            long long left = i - pse[i];
            long long right = nse[i] - i;
            total += right*left*nums[i];
        }
        return total;

    }
    long long sum1(vector<int> nums){
        vector<int> nge = getnge(nums);
        vector<int> pge = getpge(nums);
        long long total =0;
        for(int i=0;i<nums.size();i++){
            long long left = i - pge[i];
            long long right = nge[i] - i;
            total += right*left*nums[i];
        }
        return total;

    }

    vector<int> getnse(vector<int> nums){
        vector<int> nse(nums.size());
        stack<int> st;
        for(int i= nums.size()-1;i>=0;i--){
            while(!st.empty() && nums[st.top()]>=nums[i]){
                st.pop();
            }
            nse[i] = st.empty()? nums.size(): st.top();
            st.push(i);
        }
        return nse;
    }
    vector<int> getpse(vector<int> nums){
        vector<int> pse(nums.size());
        stack<int> st;
        for(int i= 0;i<nums.size();i++){
            while(!st.empty() && nums[st.top()]>nums[i]){
                st.pop();
            }
            pse[i] = st.empty()? -1: st.top();
            st.push(i);
        }
        return pse;
    }
    vector<int> getnge(vector<int> nums){
        vector<int> nge(nums.size());
        stack<int> st;
        for(int i= nums.size()-1;i>=0;i--){
            while(!st.empty() && nums[st.top()]<=nums[i]){
                st.pop();
            }
            nge[i] = st.empty()? nums.size(): st.top();
            st.push(i);
        }
        return nge;
    }
    vector<int> getpge(vector<int> nums){
        vector<int> pge(nums.size());
        stack<int> st;
        for(int i= 0;i<nums.size();i++){
            while(!st.empty() && nums[st.top()]<nums[i]){
                st.pop();
            }
            pge[i] = st.empty()? -1: st.top();
            st.push(i);
        }
        return pge;
    }
    
};