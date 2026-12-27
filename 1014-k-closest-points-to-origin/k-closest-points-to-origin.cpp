class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<long long,vector<int>> , vector<pair<long long,vector<int>>>,greater<>> PQ;
        for(int i=0;i<points.size();i++){
            long long dist=(points[i][0]*points[i][0]) + ((points[i][1]*points[i][1]));
            PQ.push({dist,points[i]});         
        }

        vector<vector<int>> ans;
        while(k>0){
            ans.push_back(PQ.top().second);
            PQ.pop();
            k--;
        }
        return ans;
    }
};