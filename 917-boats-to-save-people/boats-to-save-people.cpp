class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        sort(people.begin(),people.end());
        int boat=0;
        int low=0;
        int high=people.size()-1;
        while(low<=high){
            int sum=people[low]+people[high];
            if(sum<=limit){
                boat++;
                low++;
                high--;
            }
            else{
                boat++;
                high--;
            }
        }
        return boat;        
    }
};