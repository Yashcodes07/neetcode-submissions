class Solution {
public:
    void fun(int n  , int open , int close , string& curr , vector<string>& ans){
        if(curr.size() == 2*n){
            ans.push_back(curr);
            return;
        }
         // Add opening bracket
        if (open < n) {
            curr.push_back('(');

            fun(n, open + 1, close, curr, ans);

            curr.pop_back();
        }

        // Add closing bracket
        if (close < open) {
            curr.push_back(')');

            fun(n, open, close + 1, curr, ans);

            curr.pop_back();
    }
 }
    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        string curr = "";

        fun(n, 0, 0, curr, ans);

        return ans;
    }
};
