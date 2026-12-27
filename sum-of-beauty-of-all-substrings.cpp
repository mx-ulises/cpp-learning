class Solution {
private:
    int getBeauty(unordered_map<char, int>& charCount) {
        int minimal = 501, maximal = 0;
        for (const auto& [_, value] : charCount) {
            minimal = min(minimal, value);
            maximal = max(maximal, value);
        }
        return maximal - minimal;
    }

public:
    int beautySum(string s) {
        int totalBeauty = 0;
        for (int i = 0; i < s.size(); i++) {
            unordered_map<char, int> charCount;
            for (int j = i; j < s.size(); j++) {
                charCount[s[j]]++;
                totalBeauty += getBeauty(charCount);
            }
        }
        return totalBeauty;
    }
};
