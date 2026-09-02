class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int>s;
        for(int i=0;i<tokens.size();i++)
        {
           
            if(tokens[i]=="+"
            ||tokens[i]=="-"||tokens[i]=="*"||tokens[i]=="/")
            {
         string  opr=tokens[i];
                int num1=s.top();
                s.pop();
                int nums2=s.top();
                s.pop();
                int res=0;
                if(opr=="+")
                {
                     res=num1+nums2;
                }
                else if(opr=="-")
                {
                     res=nums2-num1;
                }
               else if(opr=="*")
                {
                     res=num1*nums2;
                }
                else if(opr=="/")
                {
                     res=nums2/num1;
                }
                s.push(res);
                

            }
            else{
                s.push(stoi(tokens[i]));
            }
        }
        return s.top();
    }
};
