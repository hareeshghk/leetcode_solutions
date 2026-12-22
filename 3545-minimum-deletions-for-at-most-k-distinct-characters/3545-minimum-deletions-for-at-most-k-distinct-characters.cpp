class Solution {
public:
    int minDeletion(string s, int k) {
        // count characters
        vector<int> counter = vector<int>(26, 0);

        for (auto ch : s) {
            counter[ch-'a']++;
        }

        sort(counter.begin(), counter.end());

        int answer = 0;
        for (int i = 0; i < 26-k; ++i) {
            answer += counter[i];
        }
        return answer;
    }
};