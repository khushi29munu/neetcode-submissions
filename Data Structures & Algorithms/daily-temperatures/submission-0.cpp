class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<int>ans;

       for(int i=0;i<temperatures.size();i++)
       {
        int cnt=0;
        bool found = false;
        for(int j=i+1;j<temperatures.size();j++)
        {

            cnt++;
            if(temperatures[j]>temperatures[i]) {
                found = true;
                break;
            }
        }
        ans.push_back(found ? cnt : 0);
       }
       return ans;
        
    }
};
