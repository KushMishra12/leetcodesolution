class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int> s;

        for(int i = 0; i < operations.size(); i++) {

            if(operations[i] == "C") {
                s.pop();
            }
            else if(operations[i] == "D") {
                int a = s.top();
                int sum = a * 2;
                s.push(sum);
            }
            else if(operations[i] == "+") {
                int x = s.top();
                s.pop();

                int y = s.top();

                s.push(x);
                s.push(x + y);
            }
            else {
                int p = stoi(operations[i]);
                s.push(p);
            }
        }

        int ans = 0;

        while(!s.empty()) {
            ans += s.top();
            s.pop();
        }

        return ans;
    }
};