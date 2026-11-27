class Solution {
public:
    bool isValid(string s) {
        vector<char> seen;
        for (char c: s){
            if (c == '(' || c == '{' || c == '['){
                seen.push_back(c);
            } else if (c == ')'){
                if (seen.empty() || seen.back() != '(') return false;
                seen.pop_back();
            } else if (c == ']'){
                if (seen.empty() || seen.back() != '[') return false;
                seen.pop_back();
            } else if (c == '}'){
                if (seen.empty() || seen.back() != '{') return false;
                seen.pop_back();
            }
        }

        return seen.empty();
    }
};
