class Solution {
public:
    vector<string> findItinerary(vector<vector<string>>& tickets) {
      unordered_map<string,priority_queue<string,vector<string>,greater<string>>>mp;
      for(auto it:tickets)
      {
        mp[it[0]].push(it[1]);
      }
      vector<string>res;
      stack<string>st;
      st.push("JFK");
      while(!st.empty())
      {
        string curr=st.top();
        if(mp.find(curr)!=mp.end()&&mp[curr].empty()==false)
        {
            st.push(mp[curr].top());
            mp[curr].pop();
        }
        else
        {
            res.push_back(st.top());
            st.pop();

        }
        
      }
       reverse(res.begin(),res.end());
        return res;
    
    }
};
