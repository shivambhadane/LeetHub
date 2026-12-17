class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        int maxNum = nums[0];
        int maxIndex = 0;

        // Find maximum element and its index
        for(int i = 1; i < nums.size(); i++) {
            if(nums[i] > maxNum) {
                maxNum = nums[i];
                maxIndex = i;
            }
        }

        // Check all other elements
        for(int i = 0; i < nums.size(); i++) {
            if(i != maxIndex && maxNum < 2 * nums[i]) {
                return -1;
            }
        }

        return maxIndex;
    }
};