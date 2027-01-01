// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int low=1, high = n;
        int ans =-1;
        while(low<=high){
            int i = low + (high-low)/2;
            if(isBadVersion(i)){
                ans = i;
                high = i-1;
            }
            else{
                low=i+1;
            }
        }
        return ans;
    }
};