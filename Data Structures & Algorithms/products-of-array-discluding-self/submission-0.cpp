class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
       int n=nums.size();
        vector<int> ans(n, 0);
        long long int answ=1;
        int zc=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0){
                zc++;
            }
            else{
            answ*=nums[i];}
        }
        if(zc>1)
        {
           return ans;
        }
        
         if(zc == 1) {
            for(int i = 0; i < n; i++) {
                if(nums[i] == 0)
                    ans[i] = answ;
            }
            return ans;
        }
        
        for(int i=0;i<n;i++)
        {
            ans[i]=answ/nums[i];        }
        return ans;
    }
};
