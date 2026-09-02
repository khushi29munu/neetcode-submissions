class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.length();
        if (n <= 1) return n;

        vector<bool> vis(256, false); // ASCII characters
        int left = 0, right = 0, res = 0;

        while (right < n) {
            while (vis[s[right]]) {
                vis[s[left]] = false;
                left++;
            }
            vis[s[right]] = true;
            res = max(res, right - left + 1);
            right++;
        }
        return res;
    }
};
