class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        
        stack<int> s;

        for(int i = 0; i < tokens.size(); i++){

            if(tokens[i] != "+" && tokens[i] != "-" && tokens[i] != "*" && tokens[i] != "/"){

                int num = stoi(tokens[i]);
                
                s.push(num);
            }

            if(tokens[i] == "+"){
                int a = s.top();
                s.pop();
                int b = s.top();
                s.pop();

                int sum = a + b;
                s.push(sum);
            }

            if(tokens[i] == "-"){
                int a = s.top();
                s.pop();
                int b = s.top();
                s.pop();

                int sub = b - a;
                s.push(sub);
            }

            if(tokens[i] == "*"){
                int a = s.top();
                s.pop();
                int b = s.top();
                s.pop();

                int prod = a * b;
                s.push(prod);

            }

            if(tokens[i] == "/"){
                int a = s.top();
                s.pop();
                int b = s.top();
                s.pop();

                int qout = b / a;
                s.push(qout);
            }
        }
        return s.top();
    }
};
