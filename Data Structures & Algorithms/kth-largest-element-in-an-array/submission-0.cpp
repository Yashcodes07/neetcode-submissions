class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        int n = nums.size();
        priority_queue<int, vector<int>, greater<int>> pq;
        int i ;
        for(i = 0 ; i<k ; i++){
            pq.push(nums[i]);
        }
        for(i = k; i<n ; i++){
            if(nums[i]<=pq.top()){
                continue;
            }
            
            pq.pop();
            pq.push(nums[i]);
            
        }
        
        return pq.top();
    }
};
