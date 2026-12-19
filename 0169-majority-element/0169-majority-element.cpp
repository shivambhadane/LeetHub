class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int,int> mp;
        int n = nums.size();
        for(int x : nums){
            mp[x]++;
        }
        for(int x : nums){
            if(mp[x]>n/2){
                return x;
            }
        }
        return -1;
    }
};