class Solution {
public:
    int firstMatchingIndex(string s) {
        int l = s.size();
        int i = 0;
        int j = l-1;
        while(i <= j) {
            if(s[i] == s[j]) return i;
            i++; j--;
        }
        return -1;
    }
};