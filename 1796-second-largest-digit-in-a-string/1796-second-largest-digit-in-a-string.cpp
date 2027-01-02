class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();

        vector<int> vec;
        for(int i = 0; i < n; i++) {
            if(s[i] >= 'a' && s[i] <= 'z') continue;
            vec.push_back(s[i] - '0');
        }

        if(!vec.size()) return -1;

        int max = *max_element(vec.begin(), vec.end());
        int max2 = -1;
        for(int i = 0; i < vec.size(); i++) {
            if(max2 < vec[i] && vec[i] != max) {
                max2 = vec[i];
            }
        }

        return max2;
    }
};