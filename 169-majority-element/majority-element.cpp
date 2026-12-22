// class Solution {
// public:
//     int majorityElement(vector<int>& nums) {
//         int n =nums.size();
//         unordered_map<int,int> mp;

//         for(int i=0;i<n;i++){
//         mp[nums[i]]++;
//         }

//         for(auto it:mp){
//             if(it.second >(n/2))
//             return it.first;
//         }
//         return -1;
//     }
// };


// Method 2 -MORRE'S VOTING ALGO


class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        int cnt = 0;
        int el = 0;

        for (int i = 0; i < n; i++) {
            if (cnt == 0) {
                cnt = 1;
                el = nums[i];
            }
            else if (nums[i] == el) {
                cnt++;
            }
            else {
                cnt--;
            }
        }

        
        int cnt1 = 0;

        for (int i = 0; i < n; i++) {
            if (nums[i] == el) {
                cnt1++;
            }
        }

        if (cnt1 > (n / 2)) {
            return el;
        }

        return -1;
    }
};
