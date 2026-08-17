class Solution {
public:
    bool isValid(string str) {
        stack<char> s;
        
        for(auto i: str){
            if(i == '(' || i == '{' || i == '['){
                s.push(i);
            }

            if(i == ')'){
                if(!s.empty() && s.top() == '('){
                    s.pop();
                }
                else{
                    s.push(i);
                }
            }

            if(i == '}'){
                if(!s.empty() && s.top() == '{'){
                    s.pop();
                }
                else{
                    s.push(i);
                }
            }

            if(i == ']'){
                if(!s.empty() && s.top() == '['){
                    s.pop();
                }
                else{
                    s.push(i);
                }
            }
        }

        return s.empty();
    }
};
