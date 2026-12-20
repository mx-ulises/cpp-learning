class Solution {
public:
    int minimumPushes(string word) {
        int pushes = 0;
        int letters = word.size();
        int pushIteration = 1;
        while (8 <= letters) {
            pushes += pushIteration * 8;
            pushIteration++;
            letters -= 8;
        }
        pushes += pushIteration * letters;
        return pushes;
    }
};
