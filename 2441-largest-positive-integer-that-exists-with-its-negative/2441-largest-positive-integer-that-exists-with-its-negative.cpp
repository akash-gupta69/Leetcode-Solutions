class Solution {
public:
    int findMaxK(vector<int>& nums) {
        int n = nums.size();
        unordered_set<int> s(nums.begin(), nums.end());

        int maximum = -1;
        for(int i=0;i<n;i++){
            if(nums[i]>0){
                if(s.find(-nums[i]) != s.end()){
                    maximum = max(maximum, nums[i]);
                }
            }
        }
       
       return maximum;
    }
};