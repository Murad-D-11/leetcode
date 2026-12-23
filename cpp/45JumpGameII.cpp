class Solution {
public:
    int jump(vector<int>& nums) {
        int numJumps = 0;

        int index;
        int start = 0;
        int end = 0;

        if (nums.size() == 1) return numJumps;

        while (end < nums.size() - 1) {
            int furthest = 0;
            for (int j = start; j < nums.size() && j <= end; j++) {
                if (furthest < j + nums[j]) {
                    furthest = j + nums[j];
                    index = j;
                }
            }

            start = index;
            end = furthest;
            numJumps++;
        }

        return numJumps;
    }
};
