class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int ans = 0;
        for (int i = 0; i < limits.size(); i++) {
            char ch = chars[i];
            int cnt = count(word.begin(), word.end(), ch);
            ans+=min(cnt,limits[i]);
        }
        return ans;
    }
};