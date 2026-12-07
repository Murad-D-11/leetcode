class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        vector<bool> dp(s.size() + 1, false);
        dp[0] = true;

        for (int i = 1; i < dp.size(); i++) {
            for (string word : wordDict) {
                int diff = i - word.size();
                if (diff >= 0) {
                    string subStr = s.substr(diff, word.size());
                    if (dp[diff] && word == subStr) { 
                        dp[i] = true;
                        break;  // lil' optimization right 'ere
                    }
                }
            }
        }

        return dp[s.size()];
    }
};
