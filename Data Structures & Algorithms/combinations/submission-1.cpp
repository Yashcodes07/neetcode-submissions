class Solution {
public:
    void fun(int n,int k , vector<vector<int>>& res,vector<int>& diary , int idx){
        if(diary.size() == k){
            res.push_back(diary);
            return;
        }
        for(int i=idx ; i<=n ;i++){
            diary.push_back(i);
            fun(n,k,res,diary,i+1);
            diary.pop_back();
        }
    }//
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>> res;
        vector<int> diary;
        fun(n,k,res,diary,1);
        return res;
    }
};