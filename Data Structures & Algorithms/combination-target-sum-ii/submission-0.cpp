class Solution {
public:
    void solve(int ix,vector<vector<int>>&ans,vector<int>&sub,
    vector<int>&nums,int target)
    {
        if(target==0){
        ans.push_back(sub);
        return;}
        for(int i=ix;i<nums.size();i++)
        {
            if (i > ix && nums[i] == nums[i - 1]) continue;
            if (nums[i] > target) break;

            sub.push_back(nums[i]);
            solve(i + 1, ans, sub, nums, target - nums[i]);
            sub.pop_back();}
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
       vector<vector<int>>ans;
      vector<int>sub;
       sort(candidates.begin(), candidates.end());
      solve(0,ans,sub,candidates,target);
      return ans;    
    }
};
