class Solution {
public:
    int openLock(vector<string>& deadends, string target) {

        unordered_set<string> dead;
        for (int i = 0; i < deadends.size(); i++) {
            dead.insert(deadends[i]);
        }

        if (dead.count("0000")) return -1;

        queue<string> q;
        unordered_set<string> vis;

        q.push("0000");
        vis.insert("0000");

        int steps = 0;

        while (!q.empty()) {

            int s = q.size();

            while (s--) {

                string curr = q.front();
                q.pop();

                if (curr == target) return steps;

                for (int i = 0; i < 4; i++) {

                    string next = curr;

                    // Rotate wheel forward
                    next[i] = (curr[i] - '0' + 1) % 10 + '0';

                    if (!dead.count(next) && !vis.count(next)) {
                        q.push(next);
                        vis.insert(next);
                    }

                    next = curr;

                    // Rotate wheel backward
                    next[i] = (curr[i] - '0' + 9) % 10 + '0';

                    if (!dead.count(next) && !vis.count(next)) {
                        q.push(next);
                        vis.insert(next);
                    }
                }
            }

            steps++;
        }

        return -1;
    }
};