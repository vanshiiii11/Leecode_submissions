class Solution {
public:
    int minNumber(vector<int>& nums1, vector<int>& nums2) {
        int n1=nums1.size();
        int n2=nums2.size();
        sort(nums1.begin(), nums1.end());
        sort(nums2.begin(),nums2.end());
        int mini1=-1, mini2=-1;
        int i=0, j=0;
        while(i<n1 && j<n2){
            if(nums1[i]==nums2[j])return nums1[i];
            else if(nums1[i]<nums2[j])i++;
            else if(nums1[i]>nums2[j])j++;
        }
        mini1=*min_element(nums1.begin(), nums1.end());
        mini2=*min_element(nums2.begin(), nums2.end());
        return min(mini1*10+mini2, mini2*10+mini1);
    }
};