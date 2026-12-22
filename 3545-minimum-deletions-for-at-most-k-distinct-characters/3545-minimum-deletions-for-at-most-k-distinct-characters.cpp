class Solution {
public:
    int minDeletion(string s, int k) {
        // count characters
        vector<int> counter = vector<int>(26, 0);

        for (auto ch : s) {
            counter[ch-'a']++;
        }

        auto pq = priority_queue<int, vector<int>, greater<int>>();

        for (auto num : counter) {
            if (num != 0) {
                pq.push(num);
            }
        }

        auto answer = 0;
        while (pq.size() > k) {
            answer += pq.top();
            pq.pop();
        }
        return answer;
    }
};