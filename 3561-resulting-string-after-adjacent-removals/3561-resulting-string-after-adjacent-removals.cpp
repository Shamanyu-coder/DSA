class Solution {
public:
    string resultingString(string s) {
    string result;
        result.reserve(s.size());

        for (char c : s) {
            if (!result.empty() && areConsecutive(result.back(), c)) {
                result.pop_back();
            } else {
                result.push_back(c);
            }
        }

        return result;
    }

private:
    bool areConsecutive(char a, char b) {
        int diff = abs(a - b);
        return diff == 1 || diff == 25; // 25 covers circular 'a' and 'z'
    }
};