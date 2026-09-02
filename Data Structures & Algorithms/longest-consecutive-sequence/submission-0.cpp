class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int ans=0;
        for(int i=0;i<nums.size();i++)
        {
            int curr=nums[i];
            int cnt=1;
            while(find(nums,curr+1))
            {
                cnt++;
                curr++;
            }
            ans=max(ans,cnt);

        }
return ans;
    }
    bool find(vector<int>nums,int curr)
    {
        for(int i=0;i<nums.size();i++)
        {
             if(nums[i]==curr)
             return true;
        }
        return false;
    } 
};
