class Solution {
public:
    int lastStoneWeight(vector<int>& stones){
        priority_queue<int> Pq;
        for(int it:stones){
            Pq.push(it);
        }
        while(Pq.size()>1){
            int first=Pq.top();
            Pq.pop();
            int second=Pq.top();
            Pq.pop();
            int result=abs(first-second);
            if(result!=0){
                Pq.push(result);
            }
        }
        return Pq.size()==0?0:Pq.top(); 
    }
};