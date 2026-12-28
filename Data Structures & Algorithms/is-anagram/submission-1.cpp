class Solution {
public:
 bool isAnagram(string s, string t) {
        if (s.length() != t.length()) return false;

        unordered_map<char, int> temps;
        unordered_map<char, int> tempt;

        for (char item : s) {
            if (temps.find(item) != temps.end()) {
                temps[item]++;
            } else {
                temps[item] = 1;
            }
        }

        for (char item : t) {
            if (tempt.find(item) != tempt.end()) {
                tempt[item]++;
            } else {
                tempt[item] = 1;
            }
        }

        for (auto item : temps) {
            if (tempt.find(item.first) != tempt.end()) {
                if (tempt[item.first] == item.second) {
                    continue;
                } else {
                    return false;
                }
            } else {
                return false;
            }
        }

        return true;
    }
};
