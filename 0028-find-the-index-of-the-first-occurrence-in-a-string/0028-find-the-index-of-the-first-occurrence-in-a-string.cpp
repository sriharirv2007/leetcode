class Solution {
public:
    int strStr(string haystack, string needle) {
        int m = 0;
        int b = haystack.size();
        int a = needle.size();
        if (needle.empty()) return 0;
        while (m <= b-a) {
            if (haystack[m] == needle[0]) {
                int n = 1;
                int k = m+1;
                while (n < a) {
                    if (haystack[k] == needle[n]) {
                        n++;
                        k++;
                    }
                    else {
                        break;
                    }
                }
                if (n == a) return m;
            }
            m++;
        }
        return -1;
    }
};