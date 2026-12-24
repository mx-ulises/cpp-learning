class Solution {
private:
    int wavines(int num) {
        int w = 0;
        int pred = num % 10;
        int curr = (num / 10) % 10;
        int succ;
        num /= 100;
        while (0 < num) {
            succ = num % 10;
            if (pred < curr && succ < curr) w++;
            if (curr < pred && curr < succ) w++;
            pred = curr;
            curr = succ;
            num /= 10;
        }
        return w;
    }

public:
    int totalWaviness(int num1, int num2) {
        int w = 0;
        for (int num = num1; num <= num2; num++) {
            w += wavines(num);
        }
        return w;
    }
};
