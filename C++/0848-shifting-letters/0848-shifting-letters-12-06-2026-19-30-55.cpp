class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {

        long long sum = 0;

        for (int i = s.size() - 1; i >= 0; i--) {

            sum = (sum + shifts[i]) % 26;

            int num = s[i] - 'a';

            num = (num + sum) % 26;

            s[i] = 'a' + num;
        }

        return s;
    }
};