class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>>mp;
        for(int i=0;i<strs.size();i++)
        {
            string key=strs[i];
            sort(key.begin(),key.end());
            mp[key].push_back(strs[i]);
        }
        vector<vector<string>>ans;
        vector<string>res;
        for(auto &it:mp)
        {
            ans.push_back(it.second);
           // ans.push_back(res);
        }
return ans;
    }
};
