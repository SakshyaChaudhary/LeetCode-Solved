class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int,vector<int>,greater<int>> pq;
        for(auto it:nums){
            int size=pq.size();
            if(size<k){
                pq.push(it);
            }
            else if(pq.top()>=it){
                continue;
            }
            else{
                pq.pop();
                pq.push(it);
            }
        }
        return pq.top();
    }
};