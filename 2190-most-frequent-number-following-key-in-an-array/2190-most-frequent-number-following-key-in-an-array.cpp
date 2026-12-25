class Solution {
public:
    int mostFrequent(vector<int>& nums, int key) {
        int n=nums.size();
        unordered_map<int,int>targets;
        for(int i=0;i<n-1;i++){
            if(nums[i]==key){
                targets[nums[i+1]]++;
            }
        }
        int maxi=INT_MIN;
        int ans=targets[0];
        for(auto it:targets){
            if(it.second>maxi){
                maxi=it.second;
                ans=it.first;
            }
        }
        return ans;
    }
};