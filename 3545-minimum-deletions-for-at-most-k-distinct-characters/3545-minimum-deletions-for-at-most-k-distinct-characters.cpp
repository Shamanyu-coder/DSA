class Solution {
public:
    int minDeletion(string s, int k) {
        // Count the frequency of each lowercase letter
        vector<int> freq(26, 0);
        for (char c : s) {
            freq[c - 'a']++;
        }

        // Collect only the non-zero frequencies
        vector<int> counts;
        for (int f : freq) {
            if (f > 0) {
                counts.push_back(f);
            }
        }

        // If distinct characters are already <= k, no deletions needed
        int d = counts.size() - k;
        if (d <= 0) {
            return 0;
        }

        // Sort frequencies ascending and remove the d least frequent characters
        sort(counts.begin(), counts.end());
        int deletions = 0;
        for (int i = 0; i < d; i++) {
            deletions += counts[i];
        }

        return deletions;
    }
};