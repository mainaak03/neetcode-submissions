class MedianFinder {
    priority_queue<int> upper_half;
    priority_queue<int,vector<int>,greater<int>> lower_half;
public:
    MedianFinder() {
        
    }
    
    void addNum(int num) {
        lower_half.push(num);
        
        upper_half.push(lower_half.top());
        lower_half.pop();

        if (upper_half.size()>lower_half.size()) {
            lower_half.push(upper_half.top());
            upper_half.pop();
        }
    }
    
    double findMedian() {
        if (lower_half.size()==upper_half.size()) {
            return double(upper_half.top()+lower_half.top())/2.0;
        }
        return lower_half.top();
    }
};
