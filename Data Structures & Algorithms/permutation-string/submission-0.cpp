class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.size()>s2.size())
        return false;
        vector<int> sz(26,0),sa(26,0);
        int windowsize=0;
        for(auto i:s1)
        {
            sz[i-'a']++;
            windowsize++;
        }
        for(int i=0;i<windowsize;i++)
        {
            sa[s2[i]-'a']++;
        }
      if  (sz==sa) return true;
        for(int i=windowsize;i<s2.size();i++)
        {
            sa[s2[i]-'a']++;
            sa[s2[i-windowsize]-'a']--;
        
        if (sz==sa) return true;}
        return false;
    }
};
