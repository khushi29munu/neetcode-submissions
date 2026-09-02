class Solution {
public:
    void solve(int i,vector<vector<int>>&ans,vector<int>sub,
    vector<int>nums,int target)
    {
        if(target==0){
        ans.push_back(sub);
        return;}
        if (target < 0 || i >= nums.size())
        return;
        sub.push_back(nums[i]);
        solve(i,ans,sub,nums,target-nums[i]);
        sub.pop_back();
         solve(i+1,ans,sub,nums,target);
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
      vector<vector<int>>ans;
      vector<int>sub;
      solve(0,ans,sub,nums,target);
      return ans;  
    }
};
