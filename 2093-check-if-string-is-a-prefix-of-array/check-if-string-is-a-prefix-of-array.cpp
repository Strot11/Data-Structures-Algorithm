class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
       int n = s.length();
       int m = words.size();
       int k = 0;
       for(int i=0;i<m;i++){
        for(int j=0;j<words[i].size();j++){
            if(k == n) return false;
            if(words[i][j] == s[k]){
                k++;
            }
            else return false;
        }
        if(k == n) return true;
       }
       return k==n;
    }
};