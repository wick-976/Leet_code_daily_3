class Solution {
public:
    int calPoints(vector<string>& operations) {

        stack<int> st;

        for(auto x : operations)
        {
            if(x != "C" && x != "D" && x != "+")
            {
                st.push(stoi(x));
            }
            else if(x == "C")
            {
                st.pop();
            }
            else if(x == "D")
            {
                st.push(2 * st.top());
            }
            else
            {
                int second = st.top();
                st.pop();

                int first = st.top();

                st.push(second);
                st.push(first + second);
            }
        }

        int sum = 0;
        while(!st.empty())
        {
            sum += st.top();
            st.pop();
        }

        return sum;
    }
};