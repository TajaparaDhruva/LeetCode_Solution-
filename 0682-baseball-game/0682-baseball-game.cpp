
class Solution {
public:
    int calPoints(vector<string>& operations) {
        vector<int> result;
        int sum = 0;

        for (int i = 0; i < operations.size(); i++) {

            if (operations[i] == "C") {
                result.pop_back();
            }
            else if (operations[i] == "D") {
                int last = result.back() * 2;
                result.push_back(last);
            }
            else if (operations[i] == "+") {
                int last = result.back() + result[result.size() - 2];
                result.push_back(last);
            }
            else {
                result.push_back(stoi(operations[i]));
            }
        }

        for (int i = 0; i < result.size(); i++) {
            sum += result[i];
        }

        return sum;
    }
};
