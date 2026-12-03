class Solution {
public:
    string decodeString(string s) {
        stack<int> numStack;
        stack<string> strStack;

        string currStr = "";
        int num = 0;

        for (int i = 0; i < s.size(); i++) {

            if (isdigit(s[i])) {
                num = num * 10 + (s[i] - '0');
            }

            else if (s[i] == '[') {
                numStack.push(num);
                strStack.push(currStr);

                num = 0;
                currStr = "";
            }

            else if (s[i] == ']') {
                int k = numStack.top();
                numStack.pop();

                string prevStr = strStack.top();
                strStack.pop();

                string temp = "";

                for (int j = 0; j < k; j++) {
                    temp += currStr;
                }

                currStr = prevStr + temp;
            }

            else {
                currStr += s[i];
            }
        }

        return currStr;
    }
};