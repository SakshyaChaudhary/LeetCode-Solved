class Solution {
public:
    vector<int> kWeakestRows(vector<vector<int>>& mat, int k){
        priority_queue<pair<int,int>> PQ;
        for(int i=0;i<mat.size();i++){
            int sold=0;
            for(int j=0;j<mat[i].size();j++){
                if(mat[i][j]==0){
                    break;
                }
                sold++;
            }
            if(PQ.size()<k || PQ.top().first>sold){
                if(PQ.size()==k){
                    PQ.pop();
                }
                PQ.push({sold,i});
            }
        }
        int size=PQ.size();
        vector<int> ans(size);
        for(int i=size-1;i>=0;i--){
            ans[i]=(PQ.top().second);
            PQ.pop();
        }
        return ans;
    }
};