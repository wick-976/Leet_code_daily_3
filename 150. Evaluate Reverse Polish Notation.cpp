class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        

        stack<int>st;
        //since we decalre the stack as the int datastrcuute we have to store 
        //the number as integer beacuse initially it was the string so we use stoi function 
        //to convert it integer 
        for(auto x:tokens)
        {
            if(x=="+"||x=="-"||x=="/"||x=="*")
            {
                int b=st.top();
                st.pop();

                int a=st.top();
                st.pop();



                if(x=="+") st.push(a+b);
                else if(x=="-") st.push(a-b);
                else if(x=="*")st.push(a*b);
                else if(x=="/")st.push(a/b);
            }

            else
            {
                st.push(stoi(x));
            }
        }
    return st.top();
    }
};