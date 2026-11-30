
class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) {
        vector<int> vi = score;
        sort(vi.begin(), vi.end(), greater<int>());

        vector<string> v(score.size());

        for (int i = 0; i < score.size(); i++) {
            if (score[i] == vi[0]) {
                v[i] = "Gold Medal";
            }
            else if (score[i] == vi[1]) {
                v[i] = "Silver Medal";
            }
            else if (score[i] == vi[2]) {
                v[i] = "Bronze Medal";
            }
            else {
                for (int j = 3; j < vi.size(); j++) {
                    if (score[i] == vi[j]) {
                        v[i] = to_string(j + 1);
                        break;
                    }
                }
            }
        }

        return v;
    }
};
