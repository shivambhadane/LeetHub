class Solution {
public:
    int majorityElement(vector<int>& nums) {
       int n = nums.size();
       int balance = 0;
       int candidate = 0;   
       int currValue = 0;

       for(int value : nums){
        if(balance==0){
            candidate = value;
        }
        if(candidate==value){
            balance++;
        }
        else{
            balance--;
        }
       }
       return candidate;
    }
};