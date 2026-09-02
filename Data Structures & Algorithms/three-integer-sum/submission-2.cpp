class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>>ans;
        sort(nums.begin(),nums.end());
        for(int i=0;i<nums.size();i++)
        {
            if(i>0&&nums[i]==nums[i-1])
            continue;
            int l=i+1;
            int j=nums.size()-1;
            while(l<j)
            {
                
                int sum=nums[i]+nums[l]+nums[j];
                if(sum==0){
                ans.push_back({nums[i],nums[j],nums[l]});
                // skip duplicates
                while (l < j && nums[l] == nums[l + 1]) l++;
                while(l < j && nums[j] == nums[j - 1]) j--;

                l++;
                j--;}
                else if(sum>0)
                {
                    j--;
                }
                else
                {
                    l++;
                }
            
            }
        }return ans;
    }
};
