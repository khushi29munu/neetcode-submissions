class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        map<int,int>mp;
        vector<int>ans;
        for(int i=0;i<nums.size();i++)
        {
            mp[nums[i]]++;

        }
        priority_queue<pair<int,int>, 
        vector<pair<int,int>>, greater<pair<int,int>>> heap;
        for(auto &it:mp)
        {
            heap.push({it.second,it.first});
            if(heap.size()>k)
            heap.pop();
        }
        while(!heap.empty())
        {
            ans.push_back(heap.top().second);
            heap.pop();
        }return ans;

      
    }


};

