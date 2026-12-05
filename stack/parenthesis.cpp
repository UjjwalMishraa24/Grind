class Solution {
public:
    bool isValid(string s) {
        if(s.size()%2 != 0) return 0;
        stack<char> par;
        for(char c : s){
            if (c == '(' || c == '{' || c == '['){
                par.push(c);
            }
            else{
                if(par.empty()) return false;

                else{
                
                char top = par.top();
                
                if((c == ')' && top == '(') ||
                   (c == '}' && top == '{') ||
                   (c == ']' && top == '[')) {
                    par.pop();
                }
                else{
                    return false;
                }
            }
        }
        }
        return par.empty();        
    }
};
