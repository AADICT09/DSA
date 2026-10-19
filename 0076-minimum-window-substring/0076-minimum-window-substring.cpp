class Solution {
public:
    string minWindow(string s, string t) {
        int m = s.length(), n = t.length();

        if (n > m) return "";

        int a[256] = {0};
        int b[256] = {0};

        for (char c : t) {
            b[(unsigned char)c]++;
        }

        int l = 0, start = -1;
        int missing = n;
        int minLen = INT_MAX;

        for (int h = 0; h < m; h++) {
            unsigned char c = s[h];

            if (a[c] < b[c]) {
                missing--;
            }
            a[c]++;

            while (missing == 0) {
                int len = h - l + 1;

                if (len < minLen) {
                    minLen = len;
                    start = l;
                }

                unsigned char left = s[l];

                a[left]--;

                if (a[left] < b[left]) {
                    missing++;
                }

                l++;
            }
        }

        if (start == -1) return "";
        return s.substr(start, minLen);
    }
};