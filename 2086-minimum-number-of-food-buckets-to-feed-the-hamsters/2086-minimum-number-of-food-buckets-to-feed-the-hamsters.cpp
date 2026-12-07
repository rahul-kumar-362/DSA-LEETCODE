class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int count = 0;

        for(int i = 0; i < n; i++) {

            if(hamsters[i] != 'H') continue;

            // Already covered from left
            if(i > 0 && hamsters[i-1] == 'B')
                continue;

            // Prefer placing bucket on right
            if(i+1 < n && hamsters[i+1] == '.') {
                hamsters[i+1] = 'B';
                count++;
            }

            // Otherwise place on left
            else if(i > 0 && hamsters[i-1] == '.') {
                hamsters[i-1] = 'B';
                count++;
            }

            // No possible placement
            else {
                return -1;
            }
        }

        return count;
    }
};