class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<double,vector<int>> , vector<pair<double,vector<int>>>,greater<>> PQ;
        for(int i=0;i<points.size();i++){
            double dist=sqrt( (points[i][0]*points[i][0]) + ((points[i][1]*points[i][1])) );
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