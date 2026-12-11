class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        unordered_map<int,int> freq;
        for(int i=0; i<n; i++){
            int complement = target-nums[i];
            if(freq[complement]){
                return {freq[complement]-1,i};
            }
            freq[nums[i]]=i+1;
            // for(int j=i+1; j<n; j++){
            //     if(nums[i]+nums[j]==target){
            //         return {i,j};
            //     }
            // }
        }
        return {-1,-1};
    }
};
