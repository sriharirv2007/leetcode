class Solution {
public:
    string resultingString(string s) {
        string st;

        for (char ch : s) {
            if (!st.empty()) {
                int diff = abs(st.back() - ch);

                if (diff == 1 || diff == 25) {
                    st.pop_back();
                    continue;
                }
            }

            st.push_back(ch);
        }

        return st;
    }
};

/*

string remove(string a, bool go, vector<char> alpha) {
        if (a.empty() || go == false) return a;

        go = false;

        for (int i = 0; i < a.size() - 1; i++) {

            if ((a[i] == 'a' && a[i+1] == 'z') ||
                (a[i] == 'z' && a[i+1] == 'a')) {

                a.erase(i, 2);
                go = true;
                break;
            }

            int m = find(alpha.begin(), alpha.end(), a[i]) - alpha.begin();
            int n = find(alpha.begin(), alpha.end(), a[i+1]) - alpha.begin();
            if (m - n == 1 || m - n == -1) {
                a.erase(i, 2);
                go = true;
                break;
            }
        }
        return remove(a, go, alpha);
    }
    string resultingString(string s) {
        bool run = true;
        vector<char> alpha;

        for (char ch = 'a'; ch <= 'z'; ch++) {
            alpha.push_back(ch);
        }

        return remove(s, run, alpha);
    }
};

*/