class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
      int n = nums.size();
      unordered_map<int,int> map;
      for(int i=0;i<n;i++){
        map[nums[i]]++;
      }
      vector<vector<int>> shelf(n+1);
      for(auto it : map){
        int nums = it.first;
        int count = it.second;
        shelf[count].push_back(nums);
      }
      vector<int> ans;
        for (int count = n; count >= 1; count--) {
            for (int i = 0; i < shelf[count].size(); i++) {
                ans.push_back(shelf[count][i]);
                if (ans.size() == k) {
                    return ans;
                }
            }
        }
        return {};
    }
};