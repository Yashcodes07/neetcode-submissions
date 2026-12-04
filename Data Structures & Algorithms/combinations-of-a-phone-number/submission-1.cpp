class Solution {
public:

    void fun(string digits,int n, int idx,vector<string>& res,string diary){
        unordered_map<char,string> f;
        f['2']="abc";
        f['3']="def";
        f['4']="ghi";
        f['5']="jkl";
        f['6']="mno";
        f['7']="pqrs";
        f['8']="tuv";
        f['9']="wxyz";
        if(idx==n){
            res.push_back(diary);
            return;
        }
        string choice = f[digits[idx]];
        for(int j = 0;j<choice.size();j++){
            diary.push_back(choice[j]);
            fun(digits,n,idx+1,res,diary);
            diary.pop_back();
        }
        return;
    }
    vector<string> letterCombinations(string digits) {
        
        if (digits.empty()) return {};
        int n = digits.size();
        string diary = "";
        vector<string> res;
        fun(digits,n,0,res, diary);
        return res;
    }
};
