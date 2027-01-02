class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int k;
        vector<int> result;
        result.push_back(nums[0]);
        for(int i = 1; i < nums.size(); i++){
            if(nums[i] != nums[i-1]){
            result.push_back(nums[i]);
            }
        }
        k = result.size();
        nums = result;
        return k;

    }
};