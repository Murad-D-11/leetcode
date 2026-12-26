class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        if (flowerbed.size() == 1) {
            return (flowerbed[0] == 0 && n <= 1 || flowerbed[0] == 1 && n == 0);
        }
        
        int count = 0;
        for (int i = 0; i < flowerbed.size(); i++) {
            if (flowerbed[i] == 1) continue;
            
            if (i - 1 >= 0 && i + 1 < flowerbed.size() && flowerbed[i + 1] == 0 && flowerbed[i - 1] == 0) {
                flowerbed[i] = 1;
                count++;
            } else if (i == 0 || i == flowerbed.size() - 1) {
                if (i == 0 && flowerbed[i + 1] == 0) {
                    flowerbed[i] = 1;
                    count++;
                } else if (i == flowerbed.size() - 1 && flowerbed[i - 1] == 0) {
                    flowerbed[i] = 1;
                    count++;
                }
            }
        }

        return (count >= n);
    }
};
