class Solution {
public:
    string reverseWords(string s) {
        string ans = "";
        reverse(s.begin(),s.end());
        for(int i=0 ; i<s.length();i++){
            string word = "";
            while(i<s.length() && s[i]!=' '){
                word+=s[i];
                i++;
            }
            if(word.length()>0){
            reverse(word.begin(), word.end());
            ans+=" "+word;
            }
        }
        return ans.substr(1);
    }
};