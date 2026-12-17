class Solution {
public:
    vector<int> getOrder(vector<vector<int>>& tasks) {
        int n = tasks.size();

        // Store {enqueueTime, processingTime, originalIndex}
        vector<vector<int>> sortedTasks;

        for (int i = 0; i < n; i++) {
            sortedTasks.push_back({tasks[i][0], tasks[i][1], i});
        }

        // Sort by enqueue time
        sort(sortedTasks.begin(), sortedTasks.end());

        // Min Heap: {processingTime, originalIndex}
        priority_queue<pair<int,int>,
                       vector<pair<int,int>>,
                       greater<pair<int,int>>> pq;

        vector<int> ans;
        long long time = 0;
        int i = 0;

        while (i < n || !pq.empty()) {

            // If no tasks are available, jump to next enqueue time
            if (pq.empty() && time < sortedTasks[i][0]) {
                time = sortedTasks[i][0];
            }

            // Add all tasks available at current time
            while (i < n && sortedTasks[i][0] <= time) {
                pq.push({sortedTasks[i][1], sortedTasks[i][2]});
                i++;
            }

            // Select task with shortest processing time
            auto curr = pq.top();
            pq.pop();

            int processingTime = curr.first;
            int index = curr.second;

            ans.push_back(index);

            // CPU finishes this task
            time += processingTime;
        }

        return ans;
    }
};