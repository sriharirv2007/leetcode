class Solution {
public:
    vector<string> letterCombinations(string digits) {

        unordered_map<char, string> mp = {
            {'2', "abc"}, {'3', "def"},
            {'4', "ghi"}, {'5', "jkl"},
            {'6', "mno"}, {'7', "pqrs"},
            {'8', "tuv"}, {'9', "wxyz"}
        };

        vector<string> ans;

        if(digits.empty())
            return ans;

        for(char d : digits) {

            if(ans.empty()) {
                for(char ch : mp[d]) {
                    ans.push_back(string(1, ch));
                }
            }
            else {
                vector<string> temp = ans;
                ans.clear();

                for(string s : temp) {
                    for(char ch : mp[d]) {
                        ans.push_back(s + ch);
                    }
                }
            }
        }

        return ans;
    }
};