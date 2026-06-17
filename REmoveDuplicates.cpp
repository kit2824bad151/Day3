class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int idx=0;
        for(int j=1;j<nums.size();j++){
            if(nums[j]!=nums[idx]){
            idx++;
            nums[idx]=nums[j];
        }

        }
        return idx+1;
    }
};