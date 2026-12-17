class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        int maxNum = -1;
        int secondMax = -1;
        int maxIndex = 0;

        for(int i = 0; i < nums.size(); i++) {

            if(nums[i] > maxNum) {
                secondMax = maxNum;
                maxNum = nums[i];
                maxIndex = i;
            }
            else if(nums[i] > secondMax) {
                secondMax = nums[i];
            }
        }

        if(maxNum >= 2 * secondMax) {
            return maxIndex;
        }

        return -1;
    }
};