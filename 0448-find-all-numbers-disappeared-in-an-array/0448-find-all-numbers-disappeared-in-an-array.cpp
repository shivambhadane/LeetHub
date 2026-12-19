class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        unordered_map<int, int> mp;
        vector<int> ans;

        int n = nums.size();

        // Step 1: Count frequency
        for(int i = 0; i < n; i++) {
            mp[nums[i]]++;
        }

        // Step 2: Find numbers with frequency zero
        for(int i = 1; i <= n; i++) {
            if(mp[i] == 0) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};