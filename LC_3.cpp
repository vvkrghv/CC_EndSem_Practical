class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int mx = 0;
        unordered_map<char, int>mpp;
        int i = 0;
        
        for (int j= 0; j < s.length(); j++) {
            if (mpp.count(s[j]) == 0 || mpp[s[j]] < i) {
                mpp[s[j]] = j;
                mx = max(mx, j- i + 1);
            } else {
                i = mpp[s[j]] + 1;
                mpp[s[j]]=j;
            }
        }
        
        return mx;
    }
};