class Solution {
public:
    int characterReplacement(string s, int k) {
        int l = 0, h = 0;
        int n = s.length();

        vector<int> v(26, 0);
        int maxFreq = 0;
        int res = 0;

        while (h < n) {
            v[s[h] - 'A']++;

            maxFreq = max(maxFreq, v[s[h] - 'A']);

            int len = h - l + 1;

            while (len - maxFreq > k) {
                v[s[l] - 'A']--;
                l++;
                len = h - l + 1;
            }

            res = max(res, len);
            h++;
        }

        return res;
    }
};