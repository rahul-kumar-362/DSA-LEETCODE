class Solution {
public:
    int candy(vector<int>& ratings) {//2 ARRAYS KO BACHAKAR
        int n = ratings.size();
        vector<int> candies(n, 1);

    // Left condition
    for (int i = 1; i < n; i++) {
        if (ratings[i] > ratings[i - 1])
            candies[i] = candies[i - 1] + 1;
    }

    // Right condition, while preserving the left condition
    for (int i = n - 2; i >= 0; i--) {
        if (ratings[i] > ratings[i + 1])
            candies[i] = max(candies[i], candies[i + 1] + 1);
    }
        int total = 0;

        for(auto X : candies){
            total+=X;
        }
        return total;
    }
};