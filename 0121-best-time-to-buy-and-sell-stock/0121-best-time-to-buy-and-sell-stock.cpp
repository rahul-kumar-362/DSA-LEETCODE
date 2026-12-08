class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();

        vector<int> prefix(n);
        vector<int> suffix(n);

        prefix[0] = prices[0];

        // Prefix minimum
        for(int i = 1; i < n; i++) {
            prefix[i] = min(prefix[i-1], prices[i]);
        }

        suffix[n-1] = prices[n-1];

        // Suffix maximum
        for(int i = n-2; i >= 0; i--) {
            suffix[i] = max(suffix[i+1], prices[i]);
        }

        int maxi = 0;

        for(int i = 0; i < n-1; i++) {
            maxi = max(maxi, suffix[i+1] - prefix[i]);
        }

        return maxi;
    }
};