class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        
        vector<string>pre(words.size()+1, "");
        int n = words.size();
        for (int i =0; i<n; i++) {

            pre[i+1] = pre[i]+words[i];
            if (pre[i+1] == s) return true;
        }
        return false;
    }
};