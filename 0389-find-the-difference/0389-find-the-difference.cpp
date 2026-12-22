class Solution {
public:
    char findTheDifference(string s, string t) {

        unordered_map<char, int> unp;
        for (auto i : s) {
            unp[i]++;
        }

        for (auto i : t) {
            if (unp.find(i) != unp.end() && unp[i] > 0) {
                unp[i]--;
            } else {
                return i;
            }
        }
        return ' ';
    }
};