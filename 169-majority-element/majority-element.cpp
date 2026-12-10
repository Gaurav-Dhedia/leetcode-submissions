class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        int count = 0;
        int currentElement = 0;

        for (int i = 0; i < n; i++) {
            if (count == 0) {
                currentElement = nums[i];
            }

            if (nums[i] == currentElement) {
                count++;
            } else {
                count--;
            }
        }
        return currentElement;
    }
};