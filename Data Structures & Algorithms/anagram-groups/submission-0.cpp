class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
      unordered_map<string,vector<string>>mp;
      vector<vector<string>>ans;
      for( auto it:strs)
      {
        string ss=it;
        sort(ss.begin(),ss.end());
        mp[ss].push_back(it);
      }
      for(auto it:mp)
      {
        ans.push_back(it.second);
      }
      return ans;
      
    }
};
