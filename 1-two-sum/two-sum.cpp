class Solution {
public:
    vector<int> twoSum(vector<int>& arr, int target) {
        int n=arr.size();
        unordered_map<int, int> storing;
        for(int i=0; i<=n-1; i++){
            int tofind = target-arr[i];
            if(storing.find(tofind) != storing.end())
                {
                return {storing[tofind],i};
                }
                storing[arr[i]] = i;
            } 
            
        
        return {};
    }
};