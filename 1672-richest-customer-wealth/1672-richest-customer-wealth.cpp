class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int m = 0;
        for (int i = 0; i < accounts.size(); i++) {
            int current = 0;
            for (int j = 0; j < accounts[i].size(); j++) {
                current += accounts[i][j];
            }
            m = max(m, current);
        }
        return m;
    }
};
