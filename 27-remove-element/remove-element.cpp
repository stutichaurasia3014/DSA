// class Solution {
// public:
//     int removeElement(vector<int>& nums, int val) {
//         vector<int> temp;
//         for(int i:nums){
//             if(i!=val){
//                 temp.push_back(i);
//             }
//         }
//         nums=temp;
//         return nums.size();
//     }
// };



class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
      int n=nums.size();
      int k=0;

      for(int i=0;i<n;i++){
        if(nums[i]!=val){
           nums[k]=nums[i];
            k++;
        }
        
      }
      return k;
    }
};