class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int, int> mp;
        for (int i = 0; i < n; i++) {
            mp[nums[i]]++;
        }
        vector<vector<int>> boxes(n + 1);
        for (auto it = mp.begin(); it != mp.end(); it++) {
            int num = it->first;
            int count = it->second;
            boxes[count].push_back(num);
        }
        vector<int> ans;
        for (int count = n; count >= 1; count--) {
            for (int j = 0; j < boxes[count].size(); j++) {
                ans.push_back(boxes[count][j]);
                if (ans.size() == k) {
                    return ans;
                }
            }
        }

        return ans;
    }
};