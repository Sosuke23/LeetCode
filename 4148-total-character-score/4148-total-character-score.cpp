class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int res {0};
        std::array<int, 26> lim {0};
        for (int i = 0; i < (int)chars.size(); i++) {
            lim[chars[i] - 'a'] = limits[i];
        }

        std::array<int, 26> cnt {0};
        for (char w : word) {
            cnt[w - 'a']++;
            if (cnt[w - 'a'] <= lim[w - 'a']) {
                res++;
            }
        }
        return res;
    }
};