class Solution {
public:
    vector<int> getSneakyNumbers(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        vector<int>vec;
        for(int i=0;i<n-1;i++){
            if(nums[i]==nums[i+1]){
                vec.push_back(nums[i]);
            }
        }
        return vec;
    }
};