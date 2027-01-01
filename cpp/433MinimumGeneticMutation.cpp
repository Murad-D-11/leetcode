class Solution {
public:
    int stringComparison(string s1, string s2) {
        int diffChar = 0;
        for (int i = 0; i < s1.size(); i++) {
            if (s1[i] != s2[i]) diffChar++;
        }

        return diffChar;
    }
    
    int minMutation(string startGene, string endGene, vector<string>& bank) {
        deque<pair<string, int>> dq;
        dq.push_back({startGene, 0});

        if (bank.size() == 0) return -1;

        vector<int> visited(bank.size(), 0);
        while (!dq.empty()) {
            pair<string, int> info = dq.front();
            string currGene = info.first;
            int step = info.second;

            for (int i = 0; i < bank.size(); i++) {
                if (stringComparison(currGene, endGene) == 0) {
                    return step;
                } else if (visited[i] == 0 && stringComparison(currGene, bank[i]) == 1) {
                    visited[i]++;
                    dq.push_back({bank[i], (step + 1)});
                }
            }

            dq.pop_front();
        }

        return -1;
    }
};