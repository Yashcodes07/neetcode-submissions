class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        int m = tasks.size();
        unordered_map<char,int> freq;
        unordered_map<char,int> free;

        for(int i = 0; i < m; i++) {
            freq[tasks[i]]++;
            free[tasks[i]] = 1;
        }

        priority_queue<pair<int,char>> pq;

        for(auto i : freq)
            pq.push({i.second, i.first});

        int seat = 1;

        while(!pq.empty()) {
            vector<pair<int,char>> pulled;
            bool executed = false;

            while(!pq.empty()) {
                auto curr = pq.top();
                pq.pop();

                char task = curr.second;
                int remaining = curr.first;

                if(free[task] <= seat) {
                    remaining--;
                    free[task] = seat + n + 1;

                    if(remaining > 0)
                        pulled.push_back({remaining, task});

                    executed = true;
                    break;
                }
                else {
                    pulled.push_back(curr);
                }
            }

            for(auto p : pulled)
                pq.push(p);

            if(!executed && !pq.empty()) {
                int nextSeat = INT_MAX;

                for(auto p : pulled)
                    nextSeat = min(nextSeat, free[p.second]);

                seat = nextSeat;
            }
            else {
                seat++;
            }
        }

        return seat - 1;
    }
};