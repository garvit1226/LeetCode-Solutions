class Solution {
public:
    int secondHighest(string s) {
        int lar = INT_MIN;
        int ans =-1;
        for(char c:s){
            if(c>='0' && c<='9'){
                if(c-'0' > lar){
                    if(lar!=INT_MIN) ans = lar;

                    lar = c-'0';

                }
                else if(c-'0'>ans && c-'0'!=lar) ans = c-'0';
            }
        }
        return ans;
    }
};