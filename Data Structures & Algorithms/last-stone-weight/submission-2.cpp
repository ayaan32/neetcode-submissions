class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> heap;
        for(int i : stones) {
            heap.push(i);
        }
        while(heap.size()>1) {
            int first = heap.top();
            heap.pop();
            int second = heap.top();
            heap.pop();
            heap.push(first-second);
        }
        return heap.top();
    }
};
