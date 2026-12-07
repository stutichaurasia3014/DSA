#include <string>

class Solution {
public:
    int minimumBuckets(std::string hamsters) {
        int n = static_cast<int>(hamsters.size());
        int buckets = 0;
        int i = 0;

        while (i < n) {
            if (hamsters[i] == 'H') {
                if (i + 1 < n && hamsters[i + 1] == '.') {
                    buckets++;
                    i += 2;  
                } else if (i > 0 && hamsters[i - 1] == '.') {
                    buckets++;
                } else {
                    return -1;
                }
            }
            i++;
        }

        return buckets;
    }
};