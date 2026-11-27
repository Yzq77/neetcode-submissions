class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        vector<string> st;
        for (string s: tokens){
            if (s == "+"){
                string snd = st.back();
                st.pop_back();
                string fst = st.back();
                st.pop_back();
                int a = stoi(fst);
                int b = stoi(snd);
                st.push_back(to_string(a+b)); 
            } else if (s == "-"){
                string snd = st.back();
                st.pop_back();
                string fst = st.back();
                st.pop_back();
                int a = stoi(fst);
                int b = stoi(snd);
                st.push_back(to_string(a-b)); 
            } else if (s == "/"){
                string snd = st.back();
                st.pop_back();
                string fst = st.back();
                st.pop_back();
                int a = stoi(fst);
                int b = stoi(snd);
                st.push_back(to_string(a/b)); 
            } else if (s == "*"){
                string snd = st.back();
                st.pop_back();
                string fst = st.back();
                st.pop_back();
                int a = stoi(fst);
                int b = stoi(snd);
                st.push_back(to_string(a*b)); 
            } else {
                st.push_back(s);
            }
        }
        string res = st.back();
        return stoi(res);
    }
};
