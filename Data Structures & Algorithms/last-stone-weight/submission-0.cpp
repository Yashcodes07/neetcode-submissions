
class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> pq;//Max Heap 

        // Insert all stones into Max Heap
        for(int i = 0; i < stones.size(); i++) {
            pq.push(stones[i]);
        }

        // Continue until at most one stone remains
        while(pq.size() > 1) {
            int y = pq.top();//First Max element 
            pq.pop();

            int x = pq.top();//second Max element 
            pq.pop();

            if(x < y) {
                pq.push(y - x);
            }
        }

        if(pq.empty()) {
            return 0;
        }

        return pq.top();
    }
};
    