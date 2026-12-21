class Solution {
public:
    bool canJump(vector<int>& nums) {
        int furthest = 0;
        int i = 0;

        while (i <= furthest && i < nums.size()) {
            furthest = max(furthest, i + nums[i]);
            i++;
        }

        return furthest >= (nums.size() - 1);
    }
};
