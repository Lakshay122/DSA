class Solution {
public:
    int fib(int n) {
        if (n == 0 || n == 1)
            return n;
        int prev = 0;
        int current = 1;
        for (int i = 1; i < n; i++) {
            int temp = prev + current;
            prev = current;
            current = temp;
        }
        return current;
    }
};