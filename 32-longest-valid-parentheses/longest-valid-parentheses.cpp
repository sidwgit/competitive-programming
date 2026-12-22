class Solution {
public:
    int longestValidParentheses(auto& s) {
        int sol = 0;
        vector<int> stack = {-1};
        
        for (int i = 0; i < s.size(); i++) {
            if (s[i] == '(')
                stack.push_back(i);
            else {
                stack.pop_back();
                
                if (stack.empty())
                    stack.push_back(i);
                else
                    sol = max(sol, i - stack.back());
            }
        }
        
        return sol;
    }
};