class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n=nums.size();
        for(int i=0; i<=n-1; i++){
            int tofind = target-nums[i];
            for(int j=0; j<=n-1; j++){
                if(i==j){
                    continue;
                }
                if(nums[j] == tofind){
                    return {i,j};
                }
            }
        }
        return{};
    }
};