
class Solution {
public:
    int countPrimes(int n) {
        if (n <= 2) return 0;

        vector<int> prime;
        int count = 0;

        for (int i = 2; i < n; i++) {
            bool div = true;

            for (int j : prime) {
                if (j * j > i)
                    break;

                if (i % j == 0) {
                    div = false;
                    break;
                }
            }

            if (div) {
                prime.push_back(i);
                count++;
            }
        }

        return count;
    }
};
