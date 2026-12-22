
class Solution {
public:
    string makeGood(string s) {

        string ans;

        for (char c : s) {

            if (!ans.empty() &&
                abs(ans.back() - c) == 32) {

                ans.pop_back();
            }
            else {
                ans.push_back(c);
            }
        }

        return ans;
    }
};



// class Solution {
// public:
//     string makeGood(string s) {

//         stack<char> st;

//         for (char c : s) {

//             if (!st.empty() &&
//                 abs(st.top() - c) == 32) {

//                 st.pop();
//             }
//             else {
//                 st.push(c);
//             }
//         }

//         string ans;

//         while (!st.empty()) {
//             ans += st.top();
//             st.pop();
//         }

//         reverse(ans.begin(), ans.end());

//         return ans;
//     }
// };

// class Solution {
// public:
//     string makeGood(string s) {

//         bool changed = true;

//         while (changed) {
//             changed = false;

//             for (int i = 0; i + 1 < s.size(); i++) {

//                 if (abs(s[i] - s[i + 1]) == 32) {

//                     s.erase(i, 2);
//                     changed = true;
//                     break;
//                 }
//             }
//         }

//         return s;
//     }
// };
