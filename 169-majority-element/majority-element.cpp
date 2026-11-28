class Solution {
public:
    int majorityElement(vector<int>& nums){
        int element=0;
        int count=0;
        for(auto it:nums){
            if(it==element){
                count++;
            }
            else if(count==0){
                element=it;
                count++;
            }
            else{
                count--;
            }
        }
        return element;
    }
};