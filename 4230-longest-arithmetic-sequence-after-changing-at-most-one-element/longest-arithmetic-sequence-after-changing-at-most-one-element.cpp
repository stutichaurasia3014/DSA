
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int> L(n, 1), R(n, 1);

        for (int i = 1; i < n; i++) {
            L[i] = 2;

            if (i >= 2 &&
                nums[i] - nums[i - 1] ==
                nums[i - 1] - nums[i - 2]) {
                L[i] = L[i - 1] + 1;
            }
        }


        for (int i = n - 2; i >= 0; i--) {
            R[i] = 2;

            if (i + 2 < n &&
                nums[i + 1] - nums[i] ==
                nums[i + 2] - nums[i + 1]) {
                R[i] = R[i + 1] + 1;
            }
        }

        int ans = 2;

        for (int i = 0; i < n; i++) {
            ans = max({ans, L[i], R[i]});
        }

        for (int i = 0; i < n; i++) {

            int left = (i > 0) ? L[i - 1] : 0;
            int right = (i + 1 < n) ? R[i + 1] : 0;

            if (i > 0) {
                ans = max(ans, left + 1);
            }


            if (i + 1 < n) {
                ans = max(ans, right + 1);
            }


            if (i > 0 && i < n - 1) {

                int diff = nums[i + 1] - nums[i - 1];

                if (diff % 2 == 0) {

                    diff /= 2;

                    int len = 3;

                
                    if (i > 1 &&
                        nums[i - 1] - nums[i - 2] == diff) {
                        len += L[i - 1] - 1;
                    }

                  
                    if (i + 2 < n &&
                        nums[i + 2] - nums[i + 1] == diff) {
                        len += R[i + 1] - 1;
                    }

                    ans = max(ans, len);
                }
            }
        }

        return min(ans, n);
    }
};
