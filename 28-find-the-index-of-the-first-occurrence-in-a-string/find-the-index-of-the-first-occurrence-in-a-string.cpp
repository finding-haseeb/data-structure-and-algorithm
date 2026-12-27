class Solution {
    vector<int> buildLps(string& needle) {
        int m = needle.size();
        vector<int> lps(m, 0);
        int len = 0;
        int i = 1;

        while (i < m) {
            if (needle[i] == needle[len]) {
                len++;
                lps[i] = len;
                i++;
            }
            else if (len > 0) {
                len = lps[len - 1];
            }
            else {
                i++;
            }
        }
        return lps;
    }

public:
    int strStr(string haystack, string needle) {
        int n = haystack.size();
        int m = needle.size();
        vector<int> lps = buildLps(needle);
        int i = 0;
        int j = 0;

        while (i < n) {
            if (haystack[i] == needle[j]) {
                i++;
                j++;
                if (j == m) return i - m;
            }
            else if (j > 0) {
                j = lps[j - 1];
            }
            else {
                i++;
            }
        }
        return -1;
    }
};