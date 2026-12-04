class KthLargest {
public:
    int kth;
    vector<int> values;
    priority_queue<int, vector<int>, greater<int>> minHeap;

    KthLargest(int k, vector<int>& nums) {
        this->kth = k;
        this->values = nums;

        for (int i = 0; i < nums.size(); i++){
            minHeap.push(nums[i]);
            if (minHeap.size() > kth){
                minHeap.pop();
            }
        }
    }
    
    int add(int val) {
        minHeap.push(val);
        if (minHeap.size() > kth){
            minHeap.pop();
        }
        values.push_back(val);

        return minHeap.top();
    }
};
