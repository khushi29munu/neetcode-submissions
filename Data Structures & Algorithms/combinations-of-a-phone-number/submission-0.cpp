class Solution {
public:
    void solve(string digits,string curr,int index,vector<string>&ans,string mapping[])
    {
        if(index>=digits.length()){
        ans.push_back(curr);
        return;}
        int num=digits[index]-'0';
        string value=mapping[num];
        for(int i=0;i<value.length();i++)
        {
            curr.push_back(value[i]);
            solve(digits,curr,index+1,ans,mapping);
            curr.pop_back();
        }

    }
    vector<string> letterCombinations(string digits) {
     vector<string>ans;
     if(digits.length()==0)
     return ans;
       string curr="";
       string mapping[10]={"","","abc","def","ghi","jkl","mno","pqrs","tuv",
       "wxyz"};
       solve(digits,curr,0,ans,mapping);
       return ans;
    }
};
