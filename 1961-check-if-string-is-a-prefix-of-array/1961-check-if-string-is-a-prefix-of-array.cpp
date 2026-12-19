class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int l1 = s.size();
        string s1 = "";

        int len = l1;
        for(int i = 0; i < words.size(); i++) {
            if(len > 0) {
                for(int j = 0; j < words[i].size(); j++) {
                    s1 += words[i][j];
                    len--;
                }
            }
        }

        if(s == s1) return true;
        return false;
    }
};