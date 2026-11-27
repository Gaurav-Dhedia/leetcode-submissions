class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        // 0 1 0 3 12
        // 1 0 0 3 12
        // 1 3 0 0 12
        // 1 3 12 0 0
        int n = nums.size();
        int i = 0;

        for(int j = 0; j < n; j++){
            if(nums[j] != 0){
                swap(nums[i], nums[j]);
                i++;
            }
        }
    }
};