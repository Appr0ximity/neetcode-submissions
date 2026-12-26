class MedianFinder {
public:
    priority_queue<int> maxHeap;
    priority_queue<int, vector<int>, greater<int>> minHeap;
    MedianFinder() {
    }
    
    void addNum(int num) {
        maxHeap.push(num);
        int smallTop =  maxHeap.top();
        maxHeap.pop();
        minHeap.push(smallTop);
        if(minHeap.size() > maxHeap.size()){
            int bigTop = minHeap.top();
            minHeap.pop();
            maxHeap.push(bigTop);
        }
    }
    
    double findMedian() {
        if(minHeap.size() == maxHeap.size())
            return ((double)minHeap.top() + (double)maxHeap.top())/2;
        return maxHeap.top();
    }
};
