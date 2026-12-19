class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        
        string pre = "";
        int n = words.size();
        for (int i =0; i<n; i++) {

            pre+=words[i];
            if (pre == s) return true;
        }
        return false;
    }
};