class Solution {
public:
    string reorganizeString(string s) {
        unordered_map<char,int> freq;
        int n = s.size();
        int i;
        string res = "";

        for(i = 0; i < n; i++) {
            freq[s[i]]++;
        }

        priority_queue<pair<int,char>> pq;

        for(auto i : freq)
            pq.push({i.second, i.first});

        int seat = 0;

        while(!pq.empty()) {
            pair<int,char> p = pq.top();
            pq.pop();

            if(res.empty() || res[seat-1] != p.second) {
                res.push_back(p.second);
                seat++;

                p.first--;

                if(p.first > 0) {
                    pq.push(p);
                }
            }
            else {
                if(pq.empty()) {
                    return "";
                }

                pair<int,char> p2 = pq.top();
                pq.pop();

                res.push_back(p2.second);
                seat++;

                p2.first--;

                if(p2.first > 0) {
                    pq.push(p2);
                }

                pq.push(p);
            }
        }

        return res;
    }
};