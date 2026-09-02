class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
         int n=nums.size();
        vector<int>arr1(n,1);
         vector<int>arr2(n,1);
          vector<int>ans(n);
      for(int i=1;i<nums.size();i++)
     {
        arr1[i]=arr1[i-1]*nums[i-1];
     }
     for(int i=nums.size()-2;i>=0;i--)
     {
        arr2[i]=arr2[i+1]*nums[i+1];
     }
     for(int i=0;i<n;i++)
     {
        ans[i]=arr1[i]*arr2[i];
     }
     return ans;

    }
};
