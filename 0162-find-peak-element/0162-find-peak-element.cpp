class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int index=0;
        int max_value = nums[0];
        int min_value = nums[0];
        for(int i = 0; i<nums.size(); i++){
            if(nums[i]>max_value){
                index = i;
                min_value = max_value;
                max_value = max(max_value,nums[i]);

            }
        }
        return index;
    }
};