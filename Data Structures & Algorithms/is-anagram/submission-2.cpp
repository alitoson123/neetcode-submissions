class Solution {
public:
     bool isAnagram(string s, string t) {
        if (s.length() != t.length()) return false;

        unordered_map<char, int> temps;
        unordered_map<char, int> tempt;

        for (int i = 0; i < s.length(); i++) {
            if (temps.find(s[i]) != temps.end()) {
                temps[s[i]]++;
            } else {
                temps[s[i]] = 1;
            }

            if (tempt.find(t[i]) != tempt.end()) {
                tempt[t[i]]++;
            } else {
                tempt[t[i]] = 1;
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
