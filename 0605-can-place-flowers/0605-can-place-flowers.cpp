class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        int count=0;
        int s = flowerbed.size();
        for(int i=0;i<s;i++){

            if(flowerbed[i]==0){
                int left = (i==0 || flowerbed[i-1]==0);
                int right = (i==s-1 || flowerbed[i+1]==0);
                if(left && right){
                    count++;
                    flowerbed[i]=1;
                    if(count>=n) return true;
                }

            }

            
        }
        return count>=n;
    }
};