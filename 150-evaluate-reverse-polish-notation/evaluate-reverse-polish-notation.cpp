class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<string>st;
        for(string ch : tokens){
            int a = 0, b = 0;
            if(ch == "+"){
                a = stoi(st.top()); st.pop();
                b = stoi(st.top()); st.pop();
                st.push(to_string(a + b));
            }
            else if(ch == "/"){
                a = stoi(st.top()); st.pop();
                b = stoi(st.top()); st.pop();
                st.push(to_string(b / a));
            }
            else if(ch == "*"){
                a = stoi(st.top()); st.pop();
                b = stoi(st.top()); st.pop();
                st.push(to_string(a * b));
            }
            else if(ch == "-"){
                a = stoi(st.top()); st.pop();
                b = stoi(st.top()); st.pop();
                st.push(to_string(b - a));
            }
            else{
                st.push(ch);
            }
        }
        return stoi(st.top());
    }
};