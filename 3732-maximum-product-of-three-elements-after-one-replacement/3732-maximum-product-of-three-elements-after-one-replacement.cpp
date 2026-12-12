class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long a= 0;
        long b = 0;
        for(int i=0;i<nums.size();i++){
            if(abs(nums[i])>abs(a)){
                b=a;
                a= nums[i];
            }
            else if(abs(nums[i])>abs(b)){
                b= nums[i];
            }
        }

        long c = a*b>0 ? 100000: -100000;
        return a*b*c;

    }
};