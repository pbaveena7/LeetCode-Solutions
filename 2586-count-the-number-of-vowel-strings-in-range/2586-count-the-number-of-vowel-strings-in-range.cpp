class Solution {
public:
    int vowelStrings(vector<string>& words, int left, int right) {
        int count = 0;
        for (int i = left; i <= right; i++) {
            int last = words[i].size() - 1;
            if ((words[i][0] == 'a' || words[i][0] == 'e' || words[i][0] == 'i' || words[i][0] == 'o' || words[i][0] == 'u') &&
                (words[i][last] == 'a' || words[i][last] == 'e' || words[i][last] == 'i' || words[i][last] == 'o' || words[i][last] == 'u')) {
                count++;
            }
        }
        return count;
    }
};