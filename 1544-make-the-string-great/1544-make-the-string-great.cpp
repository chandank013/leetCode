
class Solution {
public:
    string makeGood(string s) {

        bool changed = true;

        while (changed) {
            changed = false;

            for (int i = 0; i + 1 < s.size(); i++) {

                if (abs(s[i] - s[i + 1]) == 32) {

                    s.erase(i, 2);
                    changed = true;
                    break;
                }
            }
        }

        return s;
    }
};
