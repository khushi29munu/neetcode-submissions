class Solution {
public: 
    void solve(int i,vector<vector<int>>&ans,vector<int>nums,vector<int>subset)
    {
        if(i==nums.size()){
        ans.push_back(subset);
        return;}
        subset.push_back(nums[i]);
        solve(i+1,ans,nums,subset);
        subset.pop_back();
        while(i+1<nums.size()&&nums[i]==nums[i+1])
        {
            i++;
        }
        solve(i+1,ans,nums,subset);

    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
       sort(nums.begin(),nums.end());
       vector<vector<int>>ans;
       vector<int>subset;
       solve(0,ans,nums,subset);
       return ans; 
    }
};
