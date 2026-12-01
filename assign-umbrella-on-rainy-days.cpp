class Solution {
private:
    bool aliceNeedIt(vector<int>& rain, int i) {
        if (i < (rain.size() - 1)) {
            return rain[i] == 1 && rain[i + 1] == 1;
        }
        return false;
    }

    bool bobNeedIt(vector<int>& rain, int i) {
        return rain[i] == 1;
    }

public:
    vector<string> assignUmbrella(vector<int>& rain) {
        int aliceCount = 0;
        int bobCount = 0;
        vector<string> output(rain.size());
        for (int i = 0; i < rain.size(); i++) {
            if (aliceNeedIt(rain, i) && aliceCount <= bobCount) {
                aliceCount++;
                output[i] = "Alice";
            } else if (bobNeedIt(rain, i)) {
                bobCount++;
                output[i] = "Bob";
            } else {
                output[i] = "None";
            }
        }
        return output;
    }
};
