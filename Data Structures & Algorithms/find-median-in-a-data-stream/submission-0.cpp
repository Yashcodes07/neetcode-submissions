
class MedianFinder {
public:
    priority_queue<int> small; // Max heap: smaller half

    priority_queue<int, vector<int>, greater<int>> large; // Min heap: larger half

    MedianFinder() {
    }

    void addNum(int num) {
        small.push(num);

        // Ensure every element in small <= every element in large
        if (!large.empty() && small.top() > large.top()) {
            large.push(small.top());
            small.pop();
        }

        // Balance the sizes of both heaps
        if (small.size() > large.size() + 1) {
            large.push(small.top());
            small.pop();
        }
        else if (large.size() > small.size()) {
            small.push(large.top());
            large.pop();
        }
    }

    double findMedian() {
        if (small.size() > large.size()) {
            return small.top();
        }

        return (small.top() + large.top()) / 2.0;
    }
};

