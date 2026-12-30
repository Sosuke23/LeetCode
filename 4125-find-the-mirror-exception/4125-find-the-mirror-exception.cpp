class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        std::array<int, 101> present {0};
        for (int x : nums) {
            present[x] = 1;
        }
        
        for (int x : nums) {
            std::string s = std::to_string(x);
            std::reverse(begin(s), end(s));
            int rev = std::stoi(s);
            if (present[rev]) {
                continue;
            }

            return x;
        }

        return -1;
    }
};