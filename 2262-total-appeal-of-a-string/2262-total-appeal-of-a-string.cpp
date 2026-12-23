class Solution {
public:
    long long appealSum(string s) {
        long long totalAppeal = 0;
        long long currentAppeal = 0;
        vector<int> lastPos(26, -1);

        for (int i = 0; i < s.length(); i++) {
            int c = s[i] - 'a';
            // New substrings ending at i where s[i] appears for the first time
            currentAppeal += (i - lastPos[c]);
            totalAppeal += currentAppeal;
            lastPos[c] = i;
        }

        return totalAppeal;
    }
};