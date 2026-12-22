class Solution {
public:
    int minDeletion(string s, int k) {
        // count characters
        vector<int> counter = vector<int>(26, 0);

        for (auto ch : s) {
            counter[ch-'a']++;
        }

        sort(counter.begin(), counter.end());

        int start  = 0;
        for (int start = 0; start < 26; ++start) {
            if (counter[start] != 0) {
                break;
            }
        }

        if (start == 26) return 0;

        int answer = 0;
        while (26-start > k) {
            answer += counter[start];
            start++;
        }

        return answer;
    }
};