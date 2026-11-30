class Solution {
public:
    int climbStairs(int n) {
        int n1 = 1;
        int n2 = 1;

        for (int i = 0; i < n - 1; i++) {
            int temp = n2;
            n2 += n1;
            n1 = temp;
        }

        return n2;
    }
};
