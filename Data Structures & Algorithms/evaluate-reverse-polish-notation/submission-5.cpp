class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        if(tokens.size() == 1) return stoi(tokens[0]);
        if(tokens.empty()) return 0;
        
        stack<int> operandos;
        int result = 0;
        int index = 0;
        int operand_1 = 0;
        int operand_2 = 0;

        while(index < tokens.size()){
            if(tokens[index] == "+" && !operandos.empty()){
                operand_2 = operandos.top();
                operandos.pop();
                operand_1 = operandos.top();
                operandos.pop();
                result = operand_1 + operand_2;
                operandos.push(result);
                index++;
            }
            else if(tokens[index] == "-" && !operandos.empty()){
                operand_2 = operandos.top();
                operandos.pop();
                operand_1 = operandos.top();
                operandos.pop();
                result = operand_1 - operand_2;
                operandos.push(result);
                index++;
            }
            else if(tokens[index] == "*" && !operandos.empty()){
                operand_2 = operandos.top();
                operandos.pop();
                operand_1 = operandos.top();
                operandos.pop();
                result = operand_1 * operand_2;
                operandos.push(result);
                index++;
            }
            else if(tokens[index] == "/" && !operandos.empty()){
                operand_2 = operandos.top();
                operandos.pop();
                operand_1 = operandos.top();
                operandos.pop();
                result = operand_1 / operand_2;
                operandos.push(result);
                index++;
            }
            else{
                operandos.push(stoi(tokens[index]));
                index++;
            }
        }

        return result;
    }
};
