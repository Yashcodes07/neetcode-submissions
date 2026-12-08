
class Solution {
public:
    unordered_set<string> dict;

    void solve(string& s, int idx, string& path,
               vector<string>& ans) {

        // Entire string has been segmented
        if (idx == s.size()) {
            string sentence = path;

            // Remove the extra space at the end
            sentence.pop_back();

            ans.push_back(sentence);
            return;
        }

        string word = "";

        // Try every possible word starting at idx
        for (int i = idx; i < s.size(); i++) {
            word += s[i];

            // Check whether current word exists in dictionary
            if (dict.count(word)) {
                int len = path.size();

                path += word + " ";

                solve(s, i + 1, path, ans);

                // Backtrack: restore previous path
                path.resize(len);
            }
        }
    }

    vector<string> wordBreak(string s, vector<string>& wordDict) {
        for (string word : wordDict) {
            dict.insert(word);
        }

        vector<string> ans;
        string path = "";

        solve(s, 0, path, ans);

        return ans;
    }
};
